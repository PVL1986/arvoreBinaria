class Nodo:
    def __init__(self, nome, idade):
        self.nome = nome
        self.idade = idade
        self.esquerda = None
        self.direita = None

    def __repr__(self):
        return f"Nome: {self.nome} - Idade: {self.idade}"

class ArvoreBinariaBusca:
    def __init__(self):
        self.raiz = None

    def inserir(self, nome, idade):
        novo_nodo = Nodo(nome, idade)
        if self.raiz is None:
            self.raiz = novo_nodo
        else:
            self._inserir_recursivo(self.raiz, novo_nodo)

    def _inserir_recursivo(self, nodo_atual, novo_nodo):
        if novo_nodo.idade < nodo_atual.idade:
            if nodo_atual.esquerda is None:
                nodo_atual.esquerda = novo_nodo
            else:
                self._inserir_recursivo(nodo_atual.esquerda, novo_nodo)
        elif novo_nodo.idade > nodo_atual.idade:
            if nodo_atual.direita is None:
                nodo_atual.direita = novo_nodo
            else:
                self._inserir_recursivo(nodo_atual.direita, novo_nodo)
        else:
            if novo_nodo.nome < nodo_atual.nome:
                if nodo_atual.esquerda is None:
                    nodo_atual.esquerda = novo_nodo
                else:
                    self._inserir_recursivo(nodo_atual.esquerda, novo_nodo)
            else:
                if nodo_atual.direita is None:
                    nodo_atual.direita = novo_nodo
                else:
                    self._inserir_recursivo(nodo_atual.direita, novo_nodo)

    def em_ordem(self, nodo=None, resultado=None, primeira_chamada=True):
        if resultado is None:
            resultado = []
        if primeira_chamada:
            nodo = self.raiz
        if nodo is not None:
            self.em_ordem(nodo.esquerda, resultado, False)
            resultado.append(f"Nome: {nodo.nome} - Idade: {nodo.idade}")
            self.em_ordem(nodo.direita, resultado, False)
        return resultado

    def pre_ordem(self, nodo=None, resultado=None, primeira_chamada=True):
        if resultado is None:
            resultado = []
        if primeira_chamada:
            nodo = self.raiz
        if nodo is not None:
            resultado.append(f"Nome: {nodo.nome} - Idade: {nodo.idade}")
            self.pre_ordem(nodo.esquerda, resultado, False)
            self.pre_ordem(nodo.direita, resultado, False)
        return resultado

    def pos_ordem(self, nodo=None, resultado=None, primeira_chamada=True):
        if resultado is None:
            resultado = []
        if primeira_chamada:
            nodo = self.raiz
        if nodo is not None:
            self.pos_ordem(nodo.esquerda, resultado, False)
            self.pos_ordem(nodo.direita, resultado, False)
            resultado.append(f"Nome: {nodo.nome} - Idade: {nodo.idade}")
        return resultado

    def em_ordem_invertido(self, nodo=None, resultado=None, primeira_chamada=True):
        if resultado is None:
            resultado = []
        if primeira_chamada:
            nodo = self.raiz
        if nodo is not None:
            self.em_ordem_invertido(nodo.direita, resultado, False)
            resultado.append(f"Nome: {nodo.nome} - Idade: {nodo.idade}")
            self.em_ordem_invertido(nodo.esquerda, resultado, False)
        return resultado

    def em_largura(self):
        resultado = []
        if self.raiz is None:
            return resultado
        fila = [self.raiz]
        while len(fila) > 0:
            nodo_atual = fila.pop(0)
            resultado.append(f"Nome: {nodo_atual.nome} - Idade: {nodo_atual.idade}")
            if nodo_atual.esquerda is not None:
                fila.append(nodo_atual.esquerda)
            if nodo_atual.direita is not None:
                fila.append(nodo_atual.direita)
        return resultado

# ============================

arvore = ArvoreBinariaBusca()
arvore.inserir("Maria", 50)
arvore.inserir("Pedro", 40)
arvore.inserir("Luiz", 60)
arvore.inserir("João", 20)
arvore.inserir("Túlio", 40)
arvore.inserir("Lucas", 55)
arvore.inserir("Marcos", 70)
arvore.inserir("Bruno", 33)


print("In Order:")
for linha in arvore.em_ordem():
    print(linha)
print()

print("Pre Order:")
for linha in arvore.pre_ordem():
    print(linha)
print()

print("Pos Order:")
for linha in arvore.pos_ordem():
    print(linha)
print()

print("Dec Order:")
for linha in arvore.em_ordem_invertido():
    print(linha)
print()

print("Largura:")
for linha in arvore.em_largura():
    print(linha)
print()
