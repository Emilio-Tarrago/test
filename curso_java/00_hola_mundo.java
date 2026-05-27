public class HolaMundo {

    public class Persona {
        String nombre;
        int edad;

        // Constructor de la clase Persona
        public Persona(String nombre, int edad){
            this.nombre = nombre;
            this.edad = edad;
        }


        // Método para saludar, que utiliza los atributos de la clase
        void saludar(){ 
            System.out.println("Hola, mi nombre es " + nombre + " y tengo " + edad + " años.");
        }
    }


    public static void main(String[] args) {
        // Declaración de variables y formas de inicialización de no primitivas
        String nombre = "Java";
        String lenguaje = new String ("Python");

        System.out.println(nombre.length()); // length es un método de la clase String que devuelve la longitud de la cadena
        System.out.println(lenguaje.length());

        
        // Declaración de arreglos, otro dato no primitivo
        int[] numeros = {10, 20 ,30}; //Siempre deben ser del mismo tipo
        
        String[] palabras = new String[3];
        palabras[0] = "Hola";
        palabras[1] = "Mundo";
        palabras[2] = "Java";

        System.out.println(numeros[1]);
        
        Persona persona1 = new Persona("Ana", 25);
        persona1.saludar();

        
        System.out.println("Hola Mundo");
    }
}
