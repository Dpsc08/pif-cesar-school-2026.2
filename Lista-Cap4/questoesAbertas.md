Questão 01

a) Escrever if (x = 0) faz uma atribuição e não uma comparação. A variável x passa a valer 0 e a expressão inteira também vale 0, que é falso. Por isso o bloco do if nunca executa e o programa vai para o else, caso exista. Além de errar a lógica, o código apaga o valor que x tinha.

b) Em C não existe um tipo booleano na condição do if. Qualquer número inteiro ou real é aceito, e o zero é falso. Qualquer valor diferente de zero é verdadeiro, inclusive os negativos e os decimais.

c) O bloco será executado. A instrução atribui -5 a x, e a expressão passa a valer -5, que é diferente de zero. Segundo o padrão ANSI C, a condição do if só é falsa quando for igual a zero, então -5 conta como verdadeiro.

Questão 02

a) Será impresso “Opção B”. Como x é maior que 10, o programa entra no primeiro if. Dentro dele, y não é maior que 10, e o else pertence justamente a esse if interno. Por isso ele executa e imprime a Opção B.

b) Sem chaves, o else sempre se liga ao if mais próximo que ainda não tenha else. A indentação do código não muda isso, porque o compilador ignora os espaços.

c) Para que a Opção B apareça só quando x for menor ou igual a 10, o else precisa ficar ligado ao primeiro if:

c
if (x > 10) {
    if (y > 10) {
        printf("Opção A\n");
    }
} else {
    printf("Opção B\n");
}

Com x = 15 e y = 5, esse código não imprime nada.

Questão 03

a) A segunda linha usa o operador ternário. Primeiro ele testa se media é maior ou igual a 7.0. Se for verdadeiro, o resultado da expressão é o caractere ‘A’. Se for falso, é ‘R’. Esse resultado é guardado em situacao. Com media igual a 6.8, a condição é falsa e situacao recebe ‘R’.

b)

c
media = (nota1 + nota2) / 2.0;
if (media >= 7.0) {
    situacao = 'A';
} else {
    situacao = 'R';
}


c) Não, o ternário não substitui qualquer if-else. Ele é uma expressão que devolve um valor, então cada lado precisa ser uma expressão simples. Ele não serve quando o bloco tem vários comandos, declarações de variáveis, laços ou chamadas que não devolvem valor. Nesses casos o if-else tradicional é mais correto e mais legível.

Questão 04

a) A saída é:

Prata
Ouro

Isso acontece porque codigo vale 2 e o programa entra no case 2, mas esse case não tem break. A execução segue para o case 3, imprime Ouro, e só então o break encerra o switch.

b) O break interrompe o switch e faz o programa sair dele. Quando é esquecido, os cases seguintes continuam executando, e esse fenômeno se chama fall-through.

c) O switch aceita expressões de tipo inteiro, como int, char, short, long e enum. Float e double não são permitidos, porque os valores de case precisam ser constantes inteiras. Além disso, a comparação exata de números reais é pouco confiável por causa da imprecisão de representação.

Questão 05

a) A saída é a = 0, b = 5, c = 8. Como a vale 0, a primeira parte da condição, a != 0, é falsa. Com isso o ++b nem chega a ser executado e b continua 5. A condição inteira é falsa, o programa vai para o else e c fica 10 - 2, ou seja, 8.

b) Na avaliação de curto-circuito, o C para de avaliar assim que o resultado já está decidido. No && basta o lado esquerdo ser falso para o resultado ser falso, então o lado direito é ignorado. No || basta o lado esquerdo ser verdadeiro para o resultado ser verdadeiro, então o lado direito também é ignorado.

c) Com a == 0 || ++b > 5, o lado esquerdo é verdadeiro, então o ++b não é executado. O valor de b continua 5. Como a condição é verdadeira, c recebe c += 10 e vai para 20.

Questão 06

a) Com idade igual a 65 serão impressos Idoso, Adulto e Jovem, cada um em uma linha. Os três ifs são independentes, então cada um é testado separadamente. Como 65 é maior que 60, 18 e 12, os três blocos executam. O else pertence apenas ao último if.

b) Em ifs independentes, todas as condições são testadas e mais de um bloco pode executar. Na cadeia else-if, assim que uma condição é verdadeira, o bloco dela roda e as demais são puladas. Por isso só uma opção é executada.

c) O enunciado ficou cortado nesse item. Assumi que o pedido era reescrever com else-if:

c
if (idade >= 60) {
    printf("Idoso\n");
} else if (idade >= 18) {
    printf("Adulto\n");
} else if (idade >= 12) {
    printf("Jovem\n");
} else {
    printf("Criança\n");
}