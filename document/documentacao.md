# Documentação IoTDoc - Módulo 4 - Inteli

**_Os trechos em itálico servem apenas como guia para o preenchimento da seção. Por esse motivo, não devem fazer parte da documentação final_**

## Nome do Grupo

#### Nomes dos integrantes do grupo

<img src="../assets/inteli.png">

## Sumário

[1. Introdução](#c1)

[2. Metodologia](#c2)

[3. Desenvolvimento e Resultados](#c3)

[4. Conclusões e Recomendações](#c4)

[5. Referências](#c5)

<br>

# <a name="c1"></a>1. Introdução (sprint 1)

A Renault do Brasil é uma das principais montadoras automotivas do país, integrante do Grupo Renault, com sede no Complexo Ayrton Senna, em São José dos Pinhais (PR). Reconhecida pela inovação e pela busca contínua por qualidade, a empresa investe fortemente em pesquisa e desenvolvimento para aprimorar seus processos de engenharia e testes veiculares.

O problema enfrentado pela Renault está relacionado à necessidade de aprimorar as análises do tipo e-line, que exigem um sinal de entrada baseado em deslocamento, tempo e força. A ausência de um padrão genérico de excitação limita a precisão das medições de Squeak and Rattle, essenciais para o conforto acústico e a durabilidade dos componentes internos.

## 1.1 Objetivos

_Descreva os objetivos gerais e específicos do seu parceiro de negócios, sem entrar em méritos técnicos ou especificações de tecnologia. Aqui importa o objetivo em si, não os meios para se chegar até lá._

## 1.2 Proposta da solução

_Descreva resumidamente sua proposta de solução (em alto nível) e como essa solução pretende resolver o problema, atendendo os objetivos listados na seção anterior._

## 1.3 Justificativa

_Faça uma breve defesa de sua proposta de solução, escreva sobre seus potenciais, seus benefícios e como ela se diferencia._

# <a name="c2"></a>2. Metodologia (sprint 3)

_Descreva as etapas da metodologia RM-ODP que foram utilizadas para o desenvolvimento, citando o referencial teórico. Você deve apenas enunciar os métodos, sem dizer ainda como ele foi aplicado e quais resultados obtidos._

# <a name="c3"></a>3. Desenvolvimento e Resultados

## 3.1. Domínio de Fundamentos de Negócio

_Link para os templates de negócios: https://drive.google.com/drive/folders/1lTqisJ_gxxtc5J5aXM8ula2kQ4MsII_M?usp=sharing_

### 3.1.1. Contexto da Indústria (sprint 1)

_O aluno deve fornecer informações sobre a concorrência (mínimo 3 competidores - 1 parágrafo; modelo de negócio - 1 parágrafo, e tendências - 1 parágrafo). Considere o setor do parceiro. Por exemplo, se o parceiro for a Rede Gazeta, o setor de Televisão.<br>
<br>
A análise de 5 forças deve ser feita considerando também o parceiro, o aluno deve preencher o template disponibilizado. No link a seguir há indicações de como avaliar as 5 forças: https://rockcontent.com/br/blog/5-forcas-de-porter/_

### 3.1.2. Análise SWOT (sprint 1)

_A entrega deve ser realizada no formato de quadrante (template), semelhante ao template disponibilizado. Em forças e fraquezas considerar aspectos internos e em oportunidades e ameaças, aspectos externos. Essa análise deve ser feita com relação ao parceiro, por exemplo a Rede Gazeta._

### 3.1.3. Descrição da Solução a ser Desenvolvida (sprint 1)

#### 3.1.3.1 Qual é o problema a ser resolvido

#### 3.1.3.2 Qual a solução proposta (visão de negócios)

#### 3.1.3.3 Como a solução proposta deverá ser utilizada

#### 3.1.3.4 Quais os benefícios trazidos pela solução proposta

#### 3.1.3.5 Qual será o critério de sucesso e qual medida será utilizada para o avaliar

### 3.1.4. Value Proposition Canvas (sprint 1)

O Canvas de Proposta de Valor é uma ferramenta estratégica que auxilia na criação e análise de propostas de valor de produtos ou serviços, alinhando as necessidades dos clientes aos benefícios oferecidos pela empresa. Desenvolvido por Alexander Osterwalder, ele permite mapear de forma visual e estruturada os ganhos, dores e tarefas dos clientes, conectando-os às soluções propostas pela organização, promovendo um entendimento claro de como o produto ou serviço agrega valor. Essa metodologia é amplamente utilizada em processos de inovação e desenvolvimento de negócios, sendo essencial para empresas que buscam se diferenciar no mercado (OSTERWALDER et al., 2014).
Dessa forma, utilizaremos o Canvas em nosso projeto para alinhar nossa solução com as necessidades de nosso parceiro de negócios, e para isso iremos identificaremos suas dores (pains), seus ganhos (gains) e as tarefas do cliente (customer jobs). Em seguida, definiremos nossa solução com base nos seguintes elementos: analgésicos (pain relievers), criadores de ganhos (gain creators) e, por fim, produtos e serviços (products & services).
Pensando nos consumidores, os analgésicos representam como a solução aliviará suas dores, enquanto os criadores de ganhos são aspectos da solução capazes de entregar valor. Por fim, em produtos e serviços, são apresentados os principais entregáveis, ou seja, a solução proposta de forma concisa.

<br>
<div align="center" width="100%">

<sub>Canvas Proposta de Valor.</sub>
<br>
<br>
<img src="./outros/canvas_proposta.png">
<br>
<br>
<sup>Fonte: Material produzido pelo grupo LOGBAIT (2025).</sup>

</div>
<br>
### 1. Dores:

As dores dos clientes são os problemas que impactam suas atividades. São esses fatores que motivam a busca por uma solução.

- **Falta de dados históricos para análise de tendências:** a falta desses dados faz com que nosso cliente (Renault) tome decisões às cegas sobre os materiais utilizados nos carros e seus respectivos ruídos.
-**Dificuldade em padronizar medições entre diferentes pistas e condições:** as variações entre tipos de pista afetam as medições de vibrações e ruídos variam bastante, dificultando comparações consistentes entre testes e comprometendo a confiabilidade das análises.
-**Testes físicos caros, demorados e com alta variabilidade:** o processo atual exige muitos recursos, tempo e pessoal especializado, além de gerar resultados que podem variar conforme as condições do ambiente, o que atrasa o desenvolvimento e encarece o processo de validação dos veículos.

### 2. Ganhos:

Aqui são descritos os benefícios que os clientes obterão caso consigam a solução correta. Para essa seção do Canvas de Proposta de Valor, consideram-se os desejos do cliente, ou seja, o cenário ideal.

-**Maior precisão e rastreabilidade nas análises de Squeak & Rattle:** os dados coletados pelo sistema IoT permitirão análises mais detalhadas e consistentes, garantindo maior confiança nas decisões técnicas da Renault.
-**Otimização de recursos e tempo de engenharia:** a automação da coleta e transmissão de dados reduz a necessidade de testes repetitivos e libera a equipe para focar em atividades de maior valor agregado.
-**Melhoria contínua da qualidade e conforto veicular:** com a obtenção de dados precisos sobre vibração e ruído, torna-se possível identificar e corrigir as causas de desconforto acústico e estrutural ainda nas fases iniciais de desenvolvimento. Isso garante veículos mais silenciosos, confortáveis e alinhados aos padrões de qualidade da Renault, fortalecendo a satisfação e confiança dos consumidores.

### 3. Tarefas do consumidor:

Essa seção do Canvas de Proposta de Valor busca compreender as tarefas que o cliente deseja realizar. Isso ajuda a deixar claro que tipo de solução precisa ser obtida.

-**Coletar dados de vibrações em diferentes tipos de pista:** o cliente precisa de um sistema que registre com precisão os dados de aceleração e força sob diversas condições de rodagem.
-**Reduzir tempo e custo de testes físicos:**a Renault busca uma maneira de otimizar os ensaios, reduzindo o uso de pistas físicas e equipamentos caros, sem perder qualidade nas medições.
-**Melhorar a qualidade e conforto acústico dos veículos:** ao entender melhor as causas de ruídos e vibrações, é possível desenvolver veículos mais silenciosos, confortáveis e competitivos.

### 4. Analgésicos:

Os analgésicos descrevem como o produto aliviará as dores do cliente. propõe soluções que minimizem ou eliminem os problemas propostas na análise feita anteriormente.

-**Coleta automática de dados de vibração e aceleração:** elimina a necessidade de monitoramento manual e reduz erros humanos durante os testes.
-**Geração de relatórios automatizados com indicadores:** proporciona uma análise imediata e padronizada, facilitando a interpretação e comparação dos resultados entre diferentes testes.
-**Redução da dependência de testes físicos:** ao fornecer dados confiáveis e reproduzíveis, o sistema reduz a necessidade de ensaios longos e repetitivos em pista, economizando tempo e recursos.

### 5. Criadores de ganho:

Aqui são descritas as funcionalidades capazes de gerar valor, superando as expectativas do cliente.

-**Identificação de padrões de vibração e áreas de desgaste:** o sistema permite detectar comportamentos anômalos nos veículos, indicando regiões com possíveis falhas ou desgaste precoce.
-**Suporte à expansão futura com IA e algoritmos de classificação:** possibilita a evolução da solução para análises preditivas e automação inteligente, agregando valor tecnológico à Renault.
-**Sistema embarcado com comunicação IoT integrada:** garante conectividade constante e envio rápido dos dados coletados para a plataforma, facilitando a análise remota e a integração com outras ferramentas.

### 6. Produtos e Serviços:

Nesta seção, com base nas dores, desejos e tarefas do cliente, propõe-se a solução final, que visa resolver os problemas identificados.

-**Módulo de hardware embarcado:** conjunto de sensores piezoelétricos e acelerômetros conectados a um microcontrolador capaz de coletar e enviar dados em tempo real.
-**Relatórios técnicos e comparativos automáticos:** ferramenta de análise que organiza os dados coletados e apresenta indicadores de vibração e desgaste.
-**API MQTT para integração com sistema:** protocolo de comunicação que permite enviar os dados diretamente para plataformas de armazenamento e visualização, garantindo interoperabilidade e escalabilidade.


### 3.1.5. Matriz de Riscos (sprint 1)

A matriz de risco é uma ferramenta que ajuda a identificar e analisar possíveis desafios que podem impactar o progresso e a finalização de um projeto, além de apontar oportunidades para expandir seu escopo. Com uma organização em linhas e colunas que conecta a probabilidade e o impacto, essa matriz mensura e categoriza riscos e oportunidades, tornando-os mais claros e, por consequência, mais fáceis de serem gerenciados. Isso possibilita a elaboração de estratégias específicas para reduzir riscos e aproveitar oportunidades (Napoleão, 2020).

A conexão entre efeito e probabilidade é fundamental, uma vez que risco é igual a efeito multiplicado por probabilidade. Desta forma, a matriz passa a ser uma ferramenta estratégica que permite a alocação mais eficiente de recursos, salvaguardando o projeto contra eventuais falhas e assegurando que suas virtudes sejam potencializadas.

Com base nessa abordagem, a seguir estão os principais riscos e oportunidades ligados ao projeto de um modelo preditivo voltado para o suporte ao rendimento acadêmico, além de propostas de ações para reduzir ou tirar proveito dessas situações. A figura abaixo mostra de maneira clara e detalhada junto do texto.

<p align="center">Figura 4 - Matriz de Riscos</p>

<p align="center"><img src="..\assets\matrix-risk.png" alt="Matriz de Riscos"/></p>

<p align="center">Fonte: Material produzido pelos autores (2025).</p>

### AMEAÇAS

#### Falta de Conhecimento
- Impacto: Muito Alto — A insuficiência de domínio técnico pode comprometer diretamente a implementação e os resultados esperados.
- Frequência: 70% — Alta probabilidade de ocorrência, especialmente nas fases iniciais de desenvolvimento.
- Plano de Ação: Promover capacitação contínua e compartilhamento de conhecimento entre os membros da equipe.

#### Falhas na Integração
- Impacto: Muito Alto — Erros de integração entre componentes podem gerar falhas no funcionamento global do sistema.
- Frequência: 50% — Moderada, podendo ocorrer durante ajustes entre módulos de hardware e software.
- Plano de Ação: Testar cada integração em etapas controladas, com simulações e revisões de código.

#### Falhas Graves do Circuito
- Impacto: Moderado — Podem causar interrupções temporárias, mas são passíveis de correção técnica.
- Frequência: 50% — Média, considerando os testes e ajustes necessários ao longo da prototipagem.
- Plano de Ação: Implementar revisões preventivas e utilizar componentes de qualidade comprovada, além da aplicação com .

#### Peças com Defeito
- Impacto: Alto — Compromete a eficiência e a confiabilidade do sistema.
- Frequência: 30% — Baixa, tendo em vista o ambiente controlado e a facíl reposição da maioria dos componentes.
- Plano de Ação: Realizar testes prévios de todos os componentes.

#### Mudança nos Dados Finais
- Impacto: Baixo — Pode afetar pequenas calibrações, mas não inviabiliza o funcionamento geral.
- Frequência: 30% — Ocorrência pontual, geralmente em ajustes de software.
- Plano de Ação: Estabelecer controle de versões e validar resultados após cada alteração.

### OPORTUNIDADES

#### Automatizar a Detecção de Ruídos
- Impacto: Muito Alto — Representa o principal ganho tecnológico do projeto, com potencial de reduzir tempo de resposta e aumentar a precisão da análise.
- Frequência: 90% — Alta, considerando o foco central da aplicação e sua viabilidade técnica.
- Ação Estratégica: Investir em testes de calibração e otimização dos algoritmos para aprimorar o desempenho da automação.

#### Melhorar a Segurança dos Dados
- Impacto: Muito Alto — Garante maior confiabilidade do sistema e protege as informações coletadas.
- Frequência: 50% — Média, com grande potencial de aprimoramento durante as fases de integração.
- Ação Estratégica: Adotar protocolos de segurança digital e armazenar dados em ambientes protegidos.

#### Novos Aprendizados Impacto: 
- Alto — Proporciona crescimento técnico e metodológico para a equipe envolvida.
- Frequência: 70% — Probabilidade alta, decorrente da prática e resolução de problemas reais.
- Ação Estratégica: Registrar aprendizados e disseminar boas práticas entre os membros da equipe.

#### Encontrar Novas Vibrações Problemáticas 
- Impacto: Muito Alto — Permite expandir a capacidade do sistema de detecção para identificar padrões de vibração ainda não catalogados, contribuindo para a melhoria contínua do desempenho do equipamento.
- Frequência: 70% — Alta probabilidade, considerando a natureza experimental e exploratória do projeto.
- Ação Estratégica: Coletar e analisar novas amostras de dados vibracionais, integrando-as ao modelo para aumentar sua precisão e abrangência.

### 3.1.6. Política de Privacidade de acordo com a LGPD (sprint 1)

_A Lei nº 13.709/2018, conhecida como Lei Geral de Proteção de Dados Pessoais (LGPD), define diretrizes essenciais e obrigatórias para a coleta, o tratamento e o armazenamento de dados pessoais. Inspirada na GDPR (General Data Protection Regulation), em vigor desde 2018 na União Europeia, essa legislação trouxe impactos significativos para empresas e consumidores. A LGPD tem papel fundamental na garantia dos direitos fundamentais de privacidade e liberdade, sendo aplicável tanto a grandes empresas quanto a pequenos negócios._

#### 3.1.6.1 Informações gerais sobre a empresa / organização
O Inteli - Insituto de Tecnologia e Liderança, pessoa jurídica de direito privado, localizado na Av. Prof. Almeida Prado, 532 - Butantã - São Paulo / SP, inscrita no CNPJ/MF sob o nº 28.226.170/0001-08 a sua privacidade é levada totalmente a sério e preza pela segurança e proteção de dados de todos os clientes, parceiros e usuários.

#### 3.1.6.2 Informações sobre o tratamento de dados
O tratamento de Dados Pessoais se refere a qualquer tipo de ação realizada sobre dados pessoais, seja de forma automatizada ou manual. Isso inclui atividades como coleta, registro, organização, categorização, armazenamento, modificação, atualização, acesso, consulta, uso, compartilhamento, disseminação, disponibilização, combinação, limitação, exclusão ou destruição dos dados. Além disso, é considerado tratamento qualquer outra atividade relacionada aos dados pessoais conforme definido pela legislação aplicada.
Leis de Proteção de Dados incluem todas as normas e regulamentos que tratam do uso e manipulação de dados pessoais, incluindo, entre outras, a Lei nº 13.709/2018 — Lei Geral de Proteção de Dados Pessoais (LGPD).


#### 3.1.6.3 Quais são os dados coletados
Os dados coletados estarão relacionados apenas a força, aceleração e tipo de pista.

#### 3.1.6.4 Onde os dados são coletados
Os dados são coletados através de dispositivos de IoT, por meio de sensores colocados no dispositivo, que será acoplado no carro.

#### 3.1.6.5 Para quais finalidades os dados serão utilizadas
Os dados coletados serão usados para desenvolver um **sinal de entrada genérico** destinado à análise do tipo *e-line* em veículos automotivos.  
Esse sinal ajudará na identificação de ruídos do tipo **Squeak and Rattle**, permitindo:

1. **Melhorar a precisão e a confiabilidade** das análises de **NVH (Noise, Vibration, and Harshness)**;  
2. **Criar um padrão de excitação** que represente diferentes condições de uso do veículo;  
3. **Viabilizar, futuramente, a automação e a padronização** desse tipo de avaliação em projetos **Renault**.  

Além disso, a implementação do **protótipo IoT** com transmissão de dados via **MQTT** permitirá o **monitoramento contínuo** e a **aquisição de dados em tempo real**, facilitando a **detecção precoce de anomalias** e contribuindo para a **manutenção preditiva** dos equipamentos de teste envolvidos.


#### 3.1.6.6 Onde os dados ficam armazenados
Os dados coletados serão armazenados em um banco de dados, como nos notebooks dos integrantes do grupo no desenvolvimento do projeto.

#### 3.1.6.7 Qual o período de armazenamento dos dados (retenção)
 Os dados de força, aceleração e tipo de pista podem ser retidos por 10 semanas, a plena realização do projeto e desenvolvimento do dispositivo.


#### 3.1.6.8 Uso de cookies e/ou tecnologias semelhantes
O uso de cookies é dispensável, uma vez que a solução é dedicada à monitoração de equipamentos via IoT, sem envolvimento de portais web ou interação com usuários finais.

#### 3.1.6.9 Com quem esses dados são compartilhados (parceiros, fornecedores, subcontratados)
O compartilhamento de dados é feito apenas entre os integrantes da turma 15, professores do Inteli e os parceiros de projeto, como a Renault. Esse acesso serve somente para o desenvolvimento do sistema, seguindo as regras de segurança e privacidade da LGPD.

#### 3.1.6.10 Informações sobre medidas de segurança adotadas pela empresa
Nosso grupo implementa medidas técnicas e administrativas alinhadas à Lei Geral de Proteção de Dados (LGPD) para garantir a segurança das informações pessoais sob nossa responsabilidade.


#### 3.1.6.11 Orientações sobre como a empresa/organização atende aos direitos dos usuários
Você tem o direito de, a qualquer momento, solicitar: confirmação do tratamento, acesso, correção, anonimização, bloqueio ou eliminação de dados inadequados, portabilidade para outro provedor (respeitados nossos segredos comerciais), exclusão de dados baseados em consentimento (dentro dos limites legais), informação sobre compartilhamento com terceiros, esclarecimentos sobre recusa de consentimento e revogação do mesmo. Seus pedidos serão analisados com cuidado, podendo ser solicitada confirmação de identidade para segurança, mas o atendimento pode sofrer restrições devido a obrigações legais.

#### 3.1.6.12 Informações sobre como o titular de dados pode solicitar e exercer os seus direitos
Se você deseja exercer algum dos direitos mencionados na Política de Privacidade e/ou nas Leis de Proteção de Dados, ou tiver dúvidas sobre o Tratamento dos seus Dados Pessoais, entre em contato pelo e-mail [inteli@inteli.edu.br](https://mail.google.com/mail/u/0/?fs=1&tf=cm&source=mailto&to=inteli@inteli.edu.br)

#### 3.1.6.13 Informações de contato do Data Protection Officer (DPO) ou encarregado de proteção de dados da organização
O Encarregado de Proteção de Dados (Data Protection Officer – DPO) tem a função essencial de assegurar que a organização esteja em conformidade com as diretrizes da Autoridade Nacional de Proteção de Dados (ANPD). Para entrar em contato com o DPO, utilize o e-mail [inteli@inteli.edu.br](https://mail.google.com/mail/u/0/?fs=1&tf=cm&source=mailto&to=inteli@inteli.edu.br)
### 3.1.7. Bill of Material (BOM) (sprint 1)

\_BOM (Bill of Material) pode ser definido como uma lista completa de materiais, que detalha todos os itens necessários para construir, fabricar ou reparar um produto. Deve-se preencher o template fornecido.

## 3.2. Domínio de Fundamentos de Experiência de Usuário

### 3.2.1. Personas

&nbsp;&nbsp;&nbsp;&nbsp;O projeto de Desenvolvimento de Sistema IoT para Aquisição e Análise de Dados de Squeak and Rattle em Veículos automotivos, realizado em parceria com a Renault do Brasil, visa otimizar a identificação e análise de ruídos indesejados em veículos. Atualmente, esse processo pode ser demorado e consumir muitos recursos, afetando a eficiência dos testes e a percepção de qualidade dos automóveis. A ausência de dados padronizados e a subjetividade na avaliação dos ruídos são desafios que dificultam a tomada de decisões e o aprimoramento contínuo dos produtos.

<br>
<div align="center" width="100%">

<sub>Persona Carlos - Cliente Final.</sub>
<br>
<br>
<img src="./outros/persona-1.jpg">
<br>
<br>
<sup>Fonte: Material produzido pelo grupo LOGBAIT (2025).</sup>

</div>
<br>

<br>
<div align="center" width="100%">

<sub>Persona Juliana - Piloto de Testes.</sub>
<br>
<br>
<img src="./outros/persona-2.jpg">
<br>
<br>
<sup>Fonte: Material produzido pelo grupo LOGBAIT (2025).</sup>

</div>

<br>

&nbsp;&nbsp;&nbsp;Para melhor visualização das personas, clique [aqui](https://www.figma.com/design/Go1QSCaaPeM8SssH1uWVwp/Untitled?node-id=0-1&t=W8gh416Fe9zUT2AF-1)

### 3.2.2. Jornada do Usuário e Storyboard (sprint 2)

_Coloque aqui seu Mapa de Jornada do Usuário:_

- _Ferramenta visual da sequência de interações do usuário._
- _Retrata sentimentos, obstáculos e satisfação ao longo de um processo._
- _Identifica oportunidades de melhoria na experiência._
- _Fazer pelo menos um mapa de jornada do usuário_

_Coloque aqui seu Storyboard:_

- _Ilustração sequencial da interação do usuário com a solução._
- _Enfatiza fluxo, interações e narrativa visual._
- _Destaca pontos de atrito ou oportunidades na experiência._
- _Criar ao menos um storyboard._

## 3.3. Solução Técnica

_Nesta seção, detalhe a especificação da solução, de acordo com o disposto nas subseções._

### 3.3.1. Requisitos Funcionais (sprint 1)

_Descreva quais são os requisitos funcionais e sua relação com as demandas e problemas de negócios (visão de funcionalidades). Evolua estes requisitos conforme o desenvolvimento do projeto._

_Atente-se as regras de negócios. Caso necessário, as aponte nos cenários dos requisitos funcionais._

| **RF#** | **Descrição**                                                        | **Regra de negócio**                                               |
| ------- | -------------------------------------------------------------------- | ------------------------------------------------------------------ |
| RF01    | Ex. O dispositivo deve permitir acionamento por botão liga e desliga | Ex. A solução deve funcionar apenas durante seu uso por operadores |
| RF02    | Preencha aqui seus requisitos                                        | Preencha aqui as regras de negócio relacionadas                    |

### 3.3.2. Requisitos Não Funcionais (sprint 2)

_Descreva quais são os requisitos não funcionais e sua relação com aspectos de qualidade seguindo a norma ISO25010 (visão de aspectos de qualidade). Evolua estes requisitos conforme o desenvolvimento do projeto._

| **RNF#** | **Descrição**                                             | **Aspecto de qualidade**             |
| -------- | --------------------------------------------------------- | ------------------------------------ |
| RNF01    | Ex. O painel dashboard deve estar disponível 99% do tempo | Ex. Disponibilidade                  |
| RNF02    | Preencha aqui seus requisitos                             | Preencha aqui o aspecto de qualidade |

### 3.3.3. Arquitetura da Solução (sprint 3)

_Vídeo de explicação sobre a arquitetura da solução: (coloque aqui o link do vídeo)_

\_Descreva a arquitetura técnica da solução de forma detalhada (visão de arquitetura).

Justifique como a arquitetura suporta os requisitos funcionais e não funcionais.

O diagrama de arquitetura deve:\_

- _Mostrar microcontroladores, incluindo descrições de sua função no sistema (por exemplo: "Irá processar o sinal dos sensores a cada X minutos")_
- _Mostrar sensores, incluindo descrição de função e especificações técnicas do tipo de informação que será coletada_
- _Mostrar apresentadores de informação (displays), incluindo descrição de que tipo de informação será apresentada (por exemplo, "Mostrar temperatura dos sensores")_
- _Mostrar atuadores, caso existam na solução, incluindo descrições do que irão acionar (por exemplo, "Ligar motor de irrigação durante x minutos")_
- _Mostrar o broker MQTT e o dashboard que é a interface do usuário_
- _Mostrar ligações entre os elementos (com fio ou sem fio) – incluindo conexões com sensores e atuadores, conexão com WiFi, entre outros_

### 3.3.4. Arquitetura do Protótipo(sprint 4)

_Vídeo de explicação sobre a arquitetura do protótipo físico: (coloque aqui o link do vídeo)_

\_Descreva as tecnologias utilizadas de forma detalhada (visão de tecnologia).

Descreva a arquitetura usando um diagrama de blocos similar à visão anterior, porém especificando as tecnologias utilizadas. O diagrama de arquitetura deve:\_

- _Mostrar microcontroladores, incluindo descrições de sua função no sistema (por exemplo: "Irá processar o sinal dos sensores a cada X minutos")_
- _Mostrar sensores, incluindo descrição de função e especificações técnicas do tipo de informação que será coletada_
- _Mostrar apresentadores de informação (displays), incluindo descrição de que tipo de informação será apresentada (por exemplo, "Mostrar temperatura dos sensores")_
- _Mostrar atuadores, caso existam na solução, incluindo descrições do que irão acionar (por exemplo, "Ligar motor de irrigação durante x minutos")_
- _Mostrar o broker MQTT e o dashboard que é a interface do usuário_
- _Mostrar ligações entre os elementos (com fio ou sem fio) – incluindo conexões com sensores e atuadores, conexão com WiFi, entre outros._
  _Faça uma tabela dos possíveis componentes utilizados. Todos os componentes devem estar presentes na arquitetura._

| **Componente**             | **Descrição**                                                                                                                                                               | **Tipo**              |
| -------------------------- | --------------------------------------------------------------------------------------------------------------------------------------------------------------------------- | --------------------- |
| E.g. ESP32 WROOM 32 Devkit | E.g. Trata-se de um microcontrolador amplamente usado na indústria e em projetos educacionais, que possui interfaces mais amigáveis para conexão de componentes diversos... | E.g. Microcontrolador |
| E.g. sensor XPTO           | E.g. Este sensor mede o sinal de XYZ em unidades q/s, e possui tolerância de abcd...                                                                                        | E.g. Sensor           |

### 3.3.5. Arquitetura Refinada da Solução (sprint 5)

\_Descreva a revisão da arquitetura técnica da solução de forma detalhada (visão de arquitetura). <br>

Justifique como a arquitetura suporta os requisitos funcionais e não funcionais. <br>

A revisão deverá incluir comentários sobre cada ponto levantado, mostrando como os ajustes foram realizados, além da descrição da arquitetura revisada.\_

## 3.4. Resultados

_Nesta seção, detalhe os resultados obtidos com a implementação, de acordo com o disposto nas subseções._

### 3.4.1.Protótipo Inicial do Projeto usando o Simulador Wokwi (sprint 1)

_Preencha aqui o link para o protótipo inicial no Wokwi_

_Abaixo você deve registrar diversas situações de teste, indicando exemplos de leitura (entrada) e escrita (saída) apresentadas pelo seu sistema no simulador. Estes registros serão utilizados para testar seus componentes, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de possíveis falhas nas leituras de entradas e saídas. <br>
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do simulador e descreva os testes realizados para ilustrar o funcionamento do protótipo simulado. A tabela a seguir serve como exemplo._

| **#** | **Bloco**                             | **Componente de entrada**    | **Leitura da entrada** | **Componente de saída** | **Leitura da saída**        | **Descrição**                                    |
| ----- | ------------------------------------- | ---------------------------- | ---------------------- | ----------------------- | --------------------------- | ------------------------------------------------ |
| 01    | ex. medidor de umidade relativa do ar | ex. “sensor de umidade XPTO” | < 100                  | ex. led amarelo         | piscante em intervalo de 1s | quando a umidade está baixa, o led amarelo pisca |

### 3.4.2. Protótipo Físico do Projeto (offline) (sprint 2)

_Aqui você deve registrar diversas situações de teste, indicando exemplos de leitura (entrada) e escrita (saída) apresentadas pelo seu sistema físico. Estes registros serão utilizados para testar seus componentes, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de possíveis falhas nas leituras de entradas e saídas. <br>
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do protótipo físico e descrições dos testes realizados para ilustrar o funcionamento do protótipo. A tabela a seguir serve como exemplo._

| **#** | **Descrição**                                    | **Pré-condição**                  | **Procedimento de teste**                                                                                                 | **Pós-condição/Resultado esperado**                                                                         | **Observações** (opcional) |
| ----- | ------------------------------------------------ | --------------------------------- | ------------------------------------------------------------------------------------------------------------------------- | ----------------------------------------------------------------------------------------------------------- | -------------------------- |
| 01    | ex. Verificação de conexão de rede bem-sucedida. | ex. O dispositivo está desligado. | ex. Ligue o dispositivo, aguarde alguns segundos e verifique se ele estabelece uma conexão bem-sucedida com a rede Wi-Fi. | ex. O LED verde indicador de conexão acende de forma contínua, sinalizando uma conexão bem-sucedida à rede. |

### 3.4.3. Protótipo do Projeto com MQTT e I2C (sprint 3)

_Aqui você deve registrar diversas situações de uso de seu sistema como um todo, indicando exemplos de ação do usuário e resposta do sistema, apontando como o ambiente deverá estar configurado para receber a ação e produzir a resposta. Estes registros serão utilizados para testar seu sistema, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de falha nos comportamentos do sistema. <br>
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do protótipo físico e dashboards, além de descrições dos testes realizados para ilustrar o funcionamento do protótipo. A tabela a seguir serve como exemplo._

| **#** | **Configuração do ambiente**                                                                                                                   | **Ação do usuário**                                                                     | **Resposta esperada do sistema**                                                                                                                 |
| ----- | ---------------------------------------------------------------------------------------------------------------------------------------------- | --------------------------------------------------------------------------------------- | ------------------------------------------------------------------------------------------------------------------------------------------------ |
| 01    | ex. precisa de um computador conectado na interface, dois ou mais dispositivos que simulem o posicionamento de um item X no espaço físico etc. | ex. usuário logado busca a localização do item X, que está ativo e operando normalmente | ex. interface do sistema acessa os dados da última localização registrada do item X e apresenta, constando local e horário de última atualização |

### 3.4.4. Protótipo Físico do Projeto (online) (sprint 4)

_Aqui você deve registrar diversas situações de uso de seu sistema como um todo, indicando exemplos de ação do usuário e resposta do sistema, apontando como o ambiente deverá estar configurado para receber a ação e produzir a resposta. Estes registros serão utilizados para testar seu sistema, portanto, descreva várias situações, incluindo não apenas casos de sucesso, mas também de falha nos comportamentos do sistema. <br>
**Desta vez, utilize diagramas de sequência UML para descrever os fluxos de teste do sistema.** <br>
Siga as nomenclaturas e convenções já utilizadas anteriormente, e não se esqueça dos alinhamentos de negócios e experiência do usuário para pensar em situações representativas. Inclua figuras do protótipo físico e dashboards, além de descrições dos testes realizados para ilustrar o funcionamento do protótipo._

### 3.4.5. Protótipo Final do Projeto (sprint 5)

_Registre as situações de uso do sistema revisadas utilizando a modelagem UML para descrever os fluxos de teste. <br>
Também inclua figuras da versão final do protótipo físico e dashboards, além de descrições dos testes realizados para ilustrar o funcionamento do protótipo._

## <a name="c4"></a>4. Conclusões e Recomendações

_Escreva, de forma resumida, sobre os principais resultados do seu projeto e faça recomendações formais ao seu parceiro de projeto em relação ao uso dessa solução. Você pode aproveitar este espaço para comentar sobre possíveis materiais extras._

## <a name="c5"></a>5. Referências

[1] RD Station. _O que é Persona? Entenda a importância e como criar para sua empresa_. Disponível em: [https://www.rdstation.com/blog/o-que-e-persona/](https://www.rdstation.com/blog/o-que-e-persona/). Acesso em: 20 out. 2025.

[2] OSTERWALDER, Alexander; PIGNEUR, Yves; BERNARDA, Greg; SMITH, Alan.
Value Proposition Design: How to Create Products and Services Customers Want. Hoboken: Wiley, 2014.
