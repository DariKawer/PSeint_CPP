using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Timers;

namespace Ejercicio11_MethodsCalculadora
{
    internal class Program
    {
        static void Main(string[] args)
        {
            byte opt;
            decimal r = 0,
                    num1Ar = 0,
                    num2Ar = 0;
            
            do
            {
                Console.Clear();
                opts();
                opt = Convert.ToByte(Console.ReadLine());
                Console.Clear();

                if (opt <= 4)
                {
                    num1Ar = value1(num1Ar);
                    num2Ar = value2(num2Ar);

                    Console.Clear();

                    cases(opt, r, num1Ar, num2Ar);

                }else if (opt == 5)
                {
                    Console.WriteLine("Saliendo de la aplicacion");
                }else
                {
                    Console.WriteLine("Opción No valida");
                }
                Console.ReadKey();
            }while (opt != 5);
        }


        // Options Strings
        static void opts()
        {
            Console.WriteLine("Escoge una de las siguientes opciones");
            Console.WriteLine("1. Suma");
            Console.WriteLine("2. Resta");
            Console.WriteLine("3. Multiplicacion");
            Console.WriteLine("4. Division");
            Console.WriteLine("5. Salir");
            Console.WriteLine("");
        }

        static decimal value1(decimal num1Ar)
        {
            Console.WriteLine("Introduce el primer valor: ");
            num1Ar = Convert.ToInt32(Console.ReadLine());
       
            return num1Ar;
        }
        static decimal value2(decimal num2Ar)
        {
            Console.WriteLine("Ingresa el segundo valor");
            num2Ar = Convert.ToInt32(Console.ReadLine());

            return num2Ar;
        }

        // Options (switch)
        static void cases(byte opt, decimal r, decimal num1Ar, decimal num2Ar)
        {
            switch(opt)
            {
                case 1:
                    r = suma(num1Ar, num2Ar);
                    Console.WriteLine("El resultado de la suma es: {0}", r);
                    break;
                
                case 2:
                    r = resta(num1Ar, num2Ar);
                    Console.WriteLine("El resultado de la resta es: {0}", r);
                    break;
 
                 case 3:
                    r = multiplicacion(num1Ar, num2Ar);
                    Console.WriteLine("El resultado de la multiplicacion es: {0}", r);

                    break;

                 case 4:
                    r = division(num1Ar, num2Ar);
                    Console.WriteLine("El resultado de la division es: {0}", r);
                    break;

            }
        }

        //[modificador] [tipo] [nombre] [parametros/"variables"]
        static decimal suma(decimal num1Pa, decimal num2Pa)     // Suma
        {
            decimal result;
            result = num1Pa + num2Pa;
            return result;
        }

        //-------------------------------------------------------------------------

        static decimal resta(decimal num1Pa, decimal num2Pa)    // Resta
        {
            decimal result;
            result = num1Pa - num2Pa;
            return result;
        }

        //-------------------------------------------------------------------------
        static decimal multiplicacion(decimal num1Pa, decimal num2Pa) //Multiplicacion
        {
            decimal result;
            result = num1Pa * num2Pa;
            return result;
        }

        //-------------------------------------------------------------------------

        static decimal division(decimal num1Pa, decimal num2Pa)  // Division
        {
            decimal result;
            if (num2Pa != 0)
            {
                result = num1Pa / num2Pa;
            }
            else
            {
                Console.WriteLine("No es posible dividir entre 0");
                Console.ReadKey();
                result = 0;
            }
            return result; 
        }
    }
}