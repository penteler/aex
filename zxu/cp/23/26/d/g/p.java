import javax.swing.*;
import javax.swing.table.DefaultTableModel;
import java.awt.*;
import java.sql.*;
public class MedicalStore extends JFrame {
    Connection con;
    JTextField id, name, qty, price;
    JTable table;
    DefaultTableModel model;
    JLabel total;
    MedicalStore() {
        setTitle("Medical Store Billing");
        setSize(650, 450);
        setLayout(new BorderLayout());
        try {
            con = DriverManager.getConnection(
                "jdbc:sqlite:medical.db");
            Statement st = con.createStatement();
            st.executeUpdate(
                "CREATE TABLE IF NOT EXISTS medicines (" +
                "id INTEGER PRIMARY KEY, " +
                "name TEXT, quantity INTEGER, price REAL)");
        } catch (Exception e) {
            e.printStackTrace();
        }
        JPanel form = new JPanel(new GridLayout(5, 2));
        id = new JTextField();
        name = new JTextField();
        qty = new JTextField();
        price = new JTextField();
        form.add(new JLabel("Medicine ID:"));
        form.add(id);
        form.add(new JLabel("Medicine Name:"));
        form.add(name);
        form.add(new JLabel("Quantity:"));
        form.add(qty);
        form.add(new JLabel("Price:"));
        form.add(price);
        JButton add = new JButton("Add");
        JButton update = new JButton("Update");
        JButton delete = new JButton("Delete");
        JButton refresh = new JButton("Refresh");
        form.add(add);
        form.add(update);
        form.add(delete);
        form.add(refresh);
        add(form, BorderLayout.NORTH);
        model = new DefaultTableModel(
            new String[]{"ID", "Name", "Quantity",
                         "Price", "Total"}, 0);
        table = new JTable(model);
        add(new JScrollPane(table), BorderLayout.CENTER);
        total = new JLabel("Total Bill: Rs. 0.00");
        add(total, BorderLayout.SOUTH);
        add.addActionListener(e -> insert());
        update.addActionListener(e -> update());
        delete.addActionListener(e -> delete());
        refresh.addActionListener(e -> load());
        table.getSelectionModel().addListSelectionListener(e -> {
            if (!e.getValueIsAdjusting()
                    && table.getSelectedRow() != -1) {
                int r = table.getSelectedRow();
                id.setText(model.getValueAt(r, 0).toString());
                name.setText(model.getValueAt(r, 1).toString());
                qty.setText(model.getValueAt(r, 2).toString());
                price.setText(model.getValueAt(r, 3).toString());
            }
        });
        load();
        setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        setVisible(true);
    }
    // CREATE
    void insert() {
        try {
            PreparedStatement ps = con.prepareStatement(
                "INSERT INTO medicines VALUES(?,?,?,?)");
            ps.setInt(1, Integer.parseInt(id.getText()));
            ps.setString(2, name.getText());
            ps.setInt(3, Integer.parseInt(qty.getText()));
            ps.setDouble(4, Double.parseDouble(price.getText()));
            ps.executeUpdate();
            JOptionPane.showMessageDialog(this, "Medicine Added");
            load();
        } catch (Exception e) {
            JOptionPane.showMessageDialog(this, e.getMessage());
        }
    }
    // READ
    void load() {
        try {
            model.setRowCount(0);
            Statement st = con.createStatement();
            ResultSet rs = st.executeQuery(
                "SELECT * FROM medicines");
            double bill = 0;
            while (rs.next()) {
                int q = rs.getInt("quantity");
                double p = rs.getDouble("price");
                double amount = q * p;
                bill += amount;
                model.addRow(new Object[]{
                    rs.getInt("id"),
                    rs.getString("name"),
                    q, p, amount
                });
            }
            total.setText("Total Bill: Rs. " + bill);
        } catch (Exception e) {
            e.printStackTrace();
        }
    }
    // UPDATE
    void update() {
        try {
            PreparedStatement ps = con.prepareStatement(
                "UPDATE medicines SET name=?, quantity=?, " +
                "price=? WHERE id=?");
            ps.setString(1, name.getText());
            ps.setInt(2, Integer.parseInt(qty.getText()));
            ps.setDouble(3, Double.parseDouble(price.getText()));
            ps.setInt(4, Integer.parseInt(id.getText()));
            ps.executeUpdate();
            JOptionPane.showMessageDialog(this, "Updated");
            load();
        } catch (Exception e) {
            JOptionPane.showMessageDialog(this, e.getMessage());
        }
    }
    // DELETE
    void delete() {
        try {
            PreparedStatement ps = con.prepareStatement(
                "DELETE FROM medicines WHERE id=?");
            ps.setInt(1, Integer.parseInt(id.getText()));
            ps.executeUpdate();
            JOptionPane.showMessageDialog(this, "Deleted");
            load();
        } catch (Exception e) {
            JOptionPane.showMessageDialog(this, e.getMessage());
        }
    }
    public static void main(String[] args) {
        new MedicalStore();
    }
}