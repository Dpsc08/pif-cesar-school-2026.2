Questão 01

a) O protótipo é float celsius(float); antes da main. A chamada é c = celsius(f); na main. A definição é o bloco com o corpo da função, depois da main. O protótipo avisa o compilador que a função existe, a chamada executa a função e a definição traz o código que faz o cálculo.

b) O protótipo deixa o compilador conferir a quantidade e o tipo dos argumentos. Sem ele, o compilador assumiria que a função devolve int e não verificaria os parâmetros, o que pode gerar resultado errado ou erro de tipos conflitantes.

c) A função é do tipo float. O tipo vem do valor que ela devolve, porque é isso que o resto do programa recebe. Os parâmetros são só a entrada.

Questão 02

a) O return devolve um único valor. O programador queria devolver soma e média, mas return soma, media; usa o operador vírgula e fica só com a média.

b) O return; encerra a função na hora, sem devolver valor. Não é obrigatório no fim de uma função void, que termina sozinha ao chegar na última chave.

c)

c
int media(int a, int b, int c) {
    return (a + b + c) / 3;
}

int soma(int a, int b, int c) {
    return a + b + c;
}

Precisamos de duas funções porque o return só entrega um valor por chamada.

Questão 03

a) exibe_mensagem tem parâmetro e não retorna nada. obter_codigo não tem parâmetro e retorna int. limpar_tela não tem parâmetro nem retorno.

b) A função com retorno entrega um valor que pode ser usado depois, como no cálculo de uma média. O procedimento só executa uma ação, como mostrar um menu.

c) Não é válida. A função é void e não produz valor para guardar em x.

Questão 04

a) O caso base é n == 0, que devolve 1. O passo recursivo é n * fatorial(n - 1). Sem o caso base, a função chamaria a si mesma para sempre.

b) No empilhamento, fatorial(4) espera fatorial(3), que espera fatorial(2), que espera fatorial(1), que espera fatorial(0), que devolve 1. No desempilhamento, fatorial(1) devolve 1, fatorial(2) devolve 2, fatorial(3) devolve 6 e fatorial(4) devolve 24.

c) Cada chamada reserva um espaço novo na pilha com parâmetros, variáveis locais e endereço de retorno. Sem caso base, a pilha enche até estourar e o programa cai.

Questão 05

a) O primeiro printf imprime 25 e o segundo imprime 8. SQR(2+3) vira ((2+3)*(2+3)). Já DOBRO(2+3) vira 2+3*2, e a multiplicação vem primeiro, dando 2 + 6.

b) O #define é uma diretiva do pré-processador e não um comando, então o ponto e vírgula entraria no texto substituído. As maiúsculas são convenção para distinguir constantes e macros das variáveis.

c) O espaço entre PRN e (n) faz o nome valer como constante simples. O certo é #define PRN(n) printf("%d", n). A macro é troca de texto sem checagem de tipos, e a função é compilada e tem tipo definido.

Questão 06

a) Os sinais de menor e maior procuram nas pastas padrão do compilador, para bibliotecas da linguagem. As aspas procuram primeiro na pasta do projeto, para cabeçalhos criados por nós.

b) O #undef SOMA cancela a definição da macro. A forma com (x,y) está errada porque o undef só recebe o nome.

c) Será impresso “Modo normal”. A decisão é tomada no pré-processamento, que descarta o trecho não escolhido. Por isso as diretivas não aparecem no executável.