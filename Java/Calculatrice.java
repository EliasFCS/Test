package Java;

import java.awt.FlowLayout;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;

import javax.swing.AbstractAction;
import javax.swing.JButton;
import javax.swing.JFrame;
import javax.swing.JLabel;
import javax.swing.JPanel;
import javax.swing.SwingUtilities;


public class Calculatrice extends JFrame implements ActionListener {

  private JButton button;
  private JButton button2;

  public static void main(String[] args) {
    SwingUtilities.invokeLater(() -> {
      new Calculatrice();
    });
  }

  public Calculatrice() {
    super();
    build();
  }

  private void build() {
    setTitle("Calculatrice");
    setSize(320, 240);
    setLocationRelativeTo(null);
    setResizable(true);
    setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
    setContentPane(buildContentPane());
    setVisible(true);
  }

  private JPanel buildContentPane() {
    JPanel panel = new JPanel();
    panel.setLayout(new FlowLayout());

    JLabel label = new JLabel("Test");
    panel.add(label);
    
    button = new JButton("Cliquez ici !");
    button.addActionListener(this);
		panel.add(button);

		button2 = new JButton("Ou ici !");
    button2.addActionListener(this);
		panel.add(button2);

    return panel;
  }

    public void actionPerformed(ActionEvent e) {
    Object source = e.getSource();
      if(source == button){
        public class IciAction extends AbstractAction {
	        public IciAction(String texte){
		        super(texte);
	      }
        public void actionPerformed(ActionEvent e) { 
		      System.out.println("Vous avez cliqué ici");
	      } 
      } else if(source == button2){
        public class LaAction extends AbstractAction {
	        public LaAction(String texte){
		        super(texte);
	        }
	      public void actionPerformed(ActionEvent e) { 
		      System.out.println("Vous avez cliqué là");
	      } 
      }
		}
	}
}