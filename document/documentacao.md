https://github.com/Inteli-College/2025-2B-T15-IN04-G05/pull/58#issue-3739160441# Documentação IoTDoc - Módulo 4 - Inteli

## LogBait

#### Nomes dos integrantes do grupo

- <a href="https://www.linkedin.com/in/eduardo-jesus-">Eduardo Jesus</a>
- <a href="www.linkedin.com/in/lucas-pomin">Lucas Pomin</a>
- <a href="https://www.linkedin.com/in/joao-agmont-b82228359/">João Agmont</a>
- <a href="https://www.linkedin.com/in/leandro-precaro-barankiewicz-filho-8a293a345/">Leandro Filho</a>
- <a href="https://www.linkedin.com/in/victorbarq/">Lucas Lopes</a>
- <a href="https://www.linkedin.com/in/leonardo-corbi/">Leonardo Corbi</a>
- <a href="https://www.linkedin.com/in/victorbarq/">Guilherme Schmidt</a>

<img src="./assets/inteli.png">

## Sumário

[1. Introdução](#c1)

[2. Metodologia](#c2)

[3. Desenvolvimento e Resultados](#c3)

[4. Conclusões e Recomendações](#c4)

[5. Referências](#c5)

[6. Anexos](#c6)

<br>

# <a name="c1"></a>1. Introdução (sprint 1)

A Renault do Brasil é uma das principais montadoras automotivas do país, integrante do Grupo Renault, com sede no Complexo Ayrton Senna, em São José dos Pinhais (PR). Reconhecida pela inovação e pela busca contínua por qualidade, a empresa investe fortemente em pesquisa e desenvolvimento para aprimorar seus processos de engenharia e testes veiculares.

O problema enfrentado pela Renault está relacionado à necessidade de aprimorar as análises do tipo e-line, que exigem um sinal de entrada baseado em deslocamento, tempo e força. A ausência de um padrão genérico de excitação limita a precisão das medições de Squeak and Rattle, essenciais para o conforto acústico e a durabilidade dos componentes internos.

## 1.1 Objetivos

### Objetivo Geral

&emsp;O principal objetivo do parceiro de negócios, **Renault**, é **aperfeiçoar o processo de análise e validação de ruídos do tipo Squeak and Rattle** em veículos automotivos, garantindo **maior precisão, consistência e agilidade** nas avaliações realizadas durante o desenvolvimento de novos modelos e componentes.

&emsp;Para contribuir com esse propósito, a equipe **LogBait** foi designada a **desenvolver um protótipo de solução IoT voltado à aquisição e armazenamento de dados experimentais**, possibilitando a criação de uma **base de dados padronizada e confiável**. Essa base servirá como **fundamento técnico para futuras análises e simulações**, apoiando o avanço dos métodos de avaliação de Squeak and Rattle dentro da Renault.

---

### Objetivos Específicos

- **Projetar e validar um sistema de aquisição de dados**, capaz de registrar sinais de aceleração e força gerados por sensores durante ensaios físicos em pistas de teste.
- **Consolidar os dados coletados em um banco de dados estruturado**, permitindo consultas, comparações e análises posteriores.

- **Padronizar a metodologia de coleta e armazenamento de informações**, garantindo rastreabilidade, integridade e consistência nos resultados obtidos.

- **Gerar um conjunto inicial de dados experimentais**, que possa ser utilizado como referência para calibração e aprimoramento dos modelos de simulação de _Squeak and Rattle_.

- **Fortalecer a colaboração entre a Renault e a equipe acadêmica**, promovendo a aplicação prática do conhecimento em engenharia e o desenvolvimento conjunto de soluções inovadoras.

- **Estabelecer as bases para futuras aplicações de inteligência artificial e análise automatizada**, visando otimizar o diagnóstico e a prevenção de ruídos estruturais em veículos.

- **Contribuir para práticas mais sustentáveis e eficientes**, reduzindo a dependência de testes físicos extensivos e otimizando o uso de recursos experimentais.

## 1.2 Proposta da solução

A proposta consiste em desenvolver um sistema IoT embarcado, aplicado aos veículos de teste, para detectar, classificar e quantificar eventos de Squeak & Rattle (S&R) de forma objetiva e ágil. Sensores como acelerômetros triaxiais e piezoelétricos serão instalados em pontos críticos de vibração; durante os ensaios, o piloto selecionará o tipo de pista e os dados de aceleração e força serão adquiridos, pré-processados no dispositivo (filtros, sincronização e marcação de eventos) e enviados para a nuvem. No processamento em nuvem, um pipeline de qualidade de dados fará limpeza, e remoção de outliers. Modelos híbridos combinarão regras físicas e aprendizado de máquina para diferenciar Squeak (alta frequência, baixa amplitude) de Rattle (menor frequência, maior amplitude), atribuir severidade, localizar a provável origem por correlação entre canais e gerar diagnósticos acionáveis. Engenheiros visualizarão resultados em um dashboard com espectrogramas, timelines, mapas de calor e comparativos por pista e sessão, recebendo relatórios automáticos com recomendações. Essa abordagem substitui um processo manual, caro e demorado por um fluxo digital reprodutível, elevando a precisão do diagnóstico, reduzindo ciclos de prototipagem e horas de engenharia, e melhorando a qualidade percebida pelo cliente final. O sucesso será medido pela acurácia na identificação de S&R frente a testes físicos de validação, pela redução do tempo médio de diagnóstico e do custo por teste, e pela queda do ruído residual em protótipos após correções. O caminho de implementação prevê um piloto instrumentalizado em 2–3 tipos de pista, calibração e construção de baselines.

## 1.3 Justificativa

A proposta se destaca por substituir o método manual e subjetivo de detecção de ruídos por um sistema IoT inteligente, capaz de identificar, classificar e localizar eventos de Squeak & Rattle de forma automática e precisa. Ao combinar sensores embarcados, processamento em nuvem e modelos híbridos de aprendizado de máquina, a solução oferece diagnósticos rápidos e confiáveis, reduzindo custos, tempo de teste e ciclos de prototipagem. Além disso, o uso de dashboards interativos torna o processo de análise mais eficiente e fundamentado em dados, elevando o padrão de qualidade e inovação da Renault.

# <a name="c2"></a>2. Metodologia (sprint 3)

Nesta sprint, foram aplicadas as etapas da metodologia RM-ODP (Reference Model of Open Distributed Processing) como base estrutural para o desenvolvimento do sistema IoT de detecção de Squeak & Rattle. A RM-ODP organiza o projeto em cinco visões complementares, que orientam as decisões técnicas e organizacionais:
Visão Empresarial (Enterprise Viewpoint): O propósito do sistema é substituir o método manual e subjetivo de detecção de ruídos por uma solução IoT inteligente, identifica os stakeholders (engenheiros, pilotos de testes da Renault) e estabelece as políticas de qualidade e inovação da empresa.

<img src="./assets/Imagem RM-ODP.png">

Visão Empresarial (Enterprise Viewpoint): O propósito do sistema é substituir o método manual e subjetivo de detecção de ruídos por uma solução IoT inteligente, identifica os stakeholders (engenheiros, pilotos de testes da Renault) e estabelece as políticas de qualidade e inovação da empresa.


Visão da Informação (Information Viewpoint): Descreve os tipos de dados manipulados pelo sistema, como sinais capturados pelos sensores analogicos (piezzo elétrico e acelerômetro), como classificação de eventos de Squeak & Rattle, além das estruturas de armazenamento e consistência dos dados.


Visão Computacional (Computational Viewpoint): Estabelece a decomposição funcional do sistema em componentes independentes: Módulo de processamento e módulo de visualização (dashboards interativos), definindo as interfaces de comunicação entre eles.


Visão de Engenharia (Engineering Viewpoint): Especifica os mecanismos de comunicação entre o protótipo e o micro SD, protocolos de transmissão de dados fornecidos através de sensores analógicos IoT embarcados, infraestrutura de processamento distribuído e requisitos de latência e confiabilidade.


Visão Tecnológica (Technology Viewpoint): definição das tecnologias adotadas:, plataformas de computação, ferramentas de visualização de dados (dashboards), garantindo a viabilidade técnica da solução. Dentro das nossas tecnologias estão o arduino, wifi, broker mqtt e um banco de dados persistente armazenados tanto no device quanto na nuvem.  


Essas etapas foram integradas para estruturar o desenvolvimento do sistema de forma sistemática, garantindo alinhamento entre objetivos de negócio, arquitetura técnica e implementação prática.

# <a name="c3"></a>3. Desenvolvimento e Resultados

## 3.1. Domínio de Fundamentos de Negócio

_Link para os templates de negócios: https://drive.google.com/drive/folders/1lTqisJ_gxxtc5J5aXM8ula2kQ4MsII_M?usp=sharing_

### 3.1.1. Contexto da Indústria (sprint 1)

De acordo com o livro "Engenharia de Produção e a Indústria 4.0", de Luiz Henrique Domingues, a contextualização da indústria se refere a um processo de transformação socioeconômica profunda. Ele observa que a indústria enfrenta atualmente um mundo cada vez mais globalizado e conectado, exigindo agilidade e assertividade para inovar e atender às demandas mais personalizadas dos clientes.

Contextualização

A Renault atua no setor automobilístico, um dos mais complexos e competitivos do mundo. Atualmente a empresa passa por fase de metamorfose que é apoiada principalmente por quatro principais vetores, dentre eles está a digitalização que basicamente é quando o carro passa a ser uma plataforma de hardware controlada por software, com arquitetura eletrônica centralizada, conectividade plena e atualizações OTA (over-the-air), a eletrificação que consiste na migração do powertrain de motores a combustão (ICE) para soluções eletrificadas: híbridos (HEV/MHEV), híbridos plug‑in (PHEV) e elétricos puros (BEV), além de células a combustível em nicho, diminuindo a poluição global. Novas formas de mobilidade de uso, isto consiste em migrar do “ownership” tradicional para formatos flexíveis : assinatura, leasing, car‑sharing, ride‑hailing, micromobilidade; foco em frotas urbanas e logística de última milha. Por fim a reconfiguração da cadeia de suprimentos que é a reestruturação global para lidar com baterias, semicondutores e riscos geopolíticos/logísticos; nearshoring/reshoring; maior verticalização em itens críticos.

Dinâmica competitiva global

A Renault tem concorrentes tradicionais como Toyota, Volkswagen, Ford, GM, Fiat entre outros. Todos estes são concorrentes em escala global e como já estão inseridos no mercado faz tempo, possuem amplos portfólios e reconhecimento populacional. Como toda indústria, a Renault também sofre com novos entrantes, no caso atualmente o mercado automobilístico está sendo dominado por aqueles que estão sendo chamados de “pure players”, carros elétricos de empresas como Tesla, BYD, NIO e muitas empresas chinesas que se destacam pela sua eficiência, reduzindo cada vez mais o tempo de entrega de projeto e oferecendo carros elétricos que não emitem nenhum tipo de ruído que é um diferencial importante do mercado tendo em vista que para um usuário qualquer tipo de ruído contínuo durante o uso do produto pode ser considerada um defeito ou uma falha, consequentemente a User Experience é prejudicada. Estão deixando os antigos modelos obsoletos pelo seu diferencial de não consumir combustível fóssil, além de puxar o ritmo de inovação em EVs e software.

Tendências tecnológicas e regulatórias
Atualmente a Renault vem investindo forte em eletrificação dos veículos (EVs, híbridos e PHEVs): Metas de CO2 na UE e outras regiões aceleram o mix de EVs que visam a neutralidade climática até 2050, com objetivos intermediários para reduzir as emissões de gases de efeito estufa. Baterias: foco em LFP/LFMP para custo, NMC para autonomia; verticalização e reciclagem (economia circular) ganham relevância. Software-defined vehicle: Arquiteturas eletrônicas centralizadas, atualizações OTA, serviços conectados e monetização pós-venda (features on demand). ADAS e segurança: Adoção crescente de sistemas de assistência (nível 2/2+) como diferenciador; computação embarcada e sensores mais acessíveis Sustentabilidade e ESG: Ciclo de vida do produto (LCA), conteúdo reciclado, energia renovável em fábricas, rastreabilidade da cadeia de suprimentos. No cenário competitivo atual, com a chegada de novas marcas e a eletrificação, a Renault pretende fortalecer sua identidade e se diferenciar no mercado brasileiro.

### 3.1.1.2

## 5 Forças de Porter

&nbsp; &nbsp; &nbsp; &nbsp;Segundo o livro "Entendendo Michael Porter", escrito por Magretta (2019) e que destrincha a teoria de Michael Porter, o modelo de 5 forças de Porter consiste em um framework de análise de um setor de mercado que contém os seguintes itens: rivalidade entre concorrentes, poder de barganha dos clientes, poder de barganha dos fornecedores, ameaça de novos entrantes e ameaças de produtos substitutos. Além disso, ele explicita o nível de competitividade nele, fornecendo um panorama setorial significativo.
Dessa forma, a fim de compreender o setor no qual a Renault está inserida, é necessário uma modelagem das 5 forças de Porter nesse contexto, a figura a seguir mostra essa modelagem de forma resumida e logo após uma explicação mais aprofundada e como se aplica ao projeto.
<br>

<div align="center">

<sub>Figura 1: 5 Forças de Porter</sub>

<img src="./assets/5-forcas-de-porter.png">

<sup>Fonte: https://blognagarage.com.br</sup>

</div>

#### Rivalidade entre concorrentes: <br>

&nbsp; &nbsp; &nbsp; &nbsp;A Renault opera em um dos setores mais competitivos do mundo, a qual acaba enfrentando intensa rivalidade de diversos concorrentes globais, entre eles, a líder de mercado europeu Volkswagen, a Toyota, FIAT, Ford, GM e até empresas de carros elétricos como a BYD, GWM e Caoa Chery. Ademais, a intensidade da rivalidade é evidenciada pela guerra de preços, onde a concorrência força uma redução estratégica de preços em todo o setor. Além da inovação tecnológica acelerada, onde a corrida pela eletrificação intensificou a competição.

#### Ameaça de novos entrantes: <br>

&nbsp; &nbsp; &nbsp; &nbsp;Inicialmente o setor automobilístico apresentava altas barreiras de entrada, mas isso nos últimos anos mudou significativamente, com a entrada de novos players chineses, entre eles marcas como BYD, GWM e Caoa Chery estão expandindo agressivamente no Brasil, com uma política governamental de incentivo a eletrificação facilitando a entrada desses concorrentes, com uma isenção de IPVA em estados como São Paulo e Paraná e redução de impostos de importação (até 2026) como exemplo.

#### Poder de negociação dos Fornecedores:

&nbsp; &nbsp; &nbsp; &nbsp;A Renault Brasil possui sua operação concentrada no Complexo Industrial Ayrton Senna em São José dos Pinhais, no Paraná, um centro de engenharia com cerca de mil engenheiros e um centro de design. Essa estrutura demonstra uma significativa capacidade de produção própria, mas a empresa ainda depende fortemente de fornecedores externos. Dessa forma, segundo um artigo acadêmico publicado na Revista Econômica de Niterói, evidencia que a Renault Brasil possui cerca de 168 fornecedores, sendo 35 deles, 20% do total classificado como de primeiro nível (aquele que fornece diretamente para sua empresa matéria prima para a produção final), as peças e componentes fornecidos por esses fornecedores correspondem 58% da composição dos veículos produzidos, essa concentração significa que poucos fornecedores controlam parcela significativa do valor agregado, aumentando seu poder de barganha. Entretanto, a transição para veículos eletrificados e híbridos aumenta significativamente a dependência de fornecedores especializados em baterias, eletrônica embarcada e sistemas de propulsão elétrica, isso é evidenciado pela parceria entre a Renault com a Geely, para produção de motores híbridos, exemplificando como a empresa busca garantir acesso a tecnologias escassas, mas também demonstra a necessidade de compartilhar controle sobre componentes estratégicos.

#### Poder de negociação dos Clientes:

&nbsp; &nbsp; &nbsp; &nbsp;O poder de barganha dos clientes é de dimensão moderada, a qual varia significativamente entre canais e segmentos. A Renault, que chegou a disputar a quarta colocação no mercado nacional na década de 2010, agora fica em sexto lugar no ranking de vendas de 2025, parte desse declínio está ligado ao segmento de vendas, a medida que, historicamente a empresa dependia muito de vendas diretas (aquelas ligadas diretamente com empresas, locadoras ou órgãos públicos), esses clientes possuem poder de barganha extremamente elevado devido ao volume de compras, podendo negociar descontos significativos, essa dependência garantia volume de vendas, mas espremiam as margens de lucro e afastavam o consumidor final da marca. Outro ponto válido a ser observado é a sensibilidade de preços existente no Brasil, onde o consumidor brasileiro é altamente sensível nesse tópico, especialmente no segmento de entrada onde a Renault sempre teve forte presença com modelos como Kwid, Sandero e Logan. Ademais, para aumentar a diferenciação e reduzir o poder de barganha dos clientes, a empresa investe em tecnologias e serviços, como exemplo o Kardian, eleito o carro do ano de 2025, oferece tecnologia superior em seu segmento.

#### Ameaça de produtos substitutos:

&nbsp; &nbsp; &nbsp; &nbsp;Primeiramente, é válido pontuar que o mercado brasileiro apresenta diversas alternativas de mobilidade que competem com a necessidade de possuir um veículo individual próprio. Os aplicativos de transporte como Uber e 99 reduziram significativamente a necessidade de possuir um veículo próprio, especialmente em grandes centros urbanos, porém a Renault reconhece essa tendência e oferece seus modelos como Kwid e Sandero especificamente para motoristas de aplicativo. Outrossim, a invasão chinesa é outro aspecto importante a ser levado em consideração, a medida que, na realidade as montadoras chinesas estão se consolidando como produtos substitutos diretos em vários aspectos, transformando radicalmente a dinâmica competitiva do setor, como exemplo, a BYD superou a Renault em vendas nesse ano de 2025, e se consolidou como a oitava fabricante com mais vendas de automóveis no Brasil.

### 3.1.2. Análise SWOT (sprint 1)

&emsp;Segundo Rother e Shook (2012), a Análise SWOT é uma ferramenta de planejamento estratégico que organiza visualmente as forças, fraquezas, oportunidades e ameaças de um negócio. Seu objetivo é auxiliar na avaliação do ambiente interno e externo de uma empresa ou projeto, e orientar uma tomada de decisão mais embasada na realidade.

&emsp;Dessa maneira, a função dessa análise é crucial para um planejamento estratégico para uma solução completa para a montadora Renault. Já que fornece informações essenciais para debates sobre o projeto de uma forma eficiente, fechando a compreensão de quais são as oportunidades ou os desafios.

<div align="center">

<sub>Figura 2: Análise SWOT</sub>

   <img src="./assets/analise-swot.jpeg">

<sup>Fonte: Material produzido pelo grupo LOGBAIT (2025).</sup>

</div>

&emsp; Na figura acima temos:

##### Forças:

- **Grande domínio no mercado de furgões:** tendo o modelo “Renault Master” como protagonista neste mercado, sendo líder de vendas em 4 anos consecutivos. [1]

- **Grande destaque na área de carros de entrada:** a Renault mantém uma posição de destaque, figurando consistentemente entre os modelos mais vendidos e competindo pelo pódio com o Fiat Mobi. Em 2024, o Fiat Mobi alcançou 67.391 unidades vendidas, enquanto o Renault Kwid registrou 57.068 unidades no mesmo período. [2]

- **Reparos de qualidade, baratos e confiáveis:** A Renault é conhecida por reparos de baixo custo e revisões que não custam muito ao bolso de seus clientes. Sua confiabilidade constrói lealdade à marca e demonstra excelência operacional.

- **Compromisso com a sustentabilidade:** O compromisso da Renault com a sustentabilidade é evidente em seus processos de produção ecológicos e em seus produtos, evidenciando uma marca que reconhece a responsabilidade ambiental.

- **Serviços financeiros como fonte adicional de receita:** Além da produção, a Renault oferece serviços financeiros, resultando em fontes de receita diversificadas e maior estabilidade financeira.

##### Fraquezas:

- **Não compete frente a frente com os modelos de carros mais vendidos no Brasil:** A Renault não figura entre as três marcas mais vendidas no segmento de SUVs — o principal e mais competitivo do mercado automotivo brasileiro. Apesar de o Brasil representar um mercado estratégico para a montadora, a empresa ainda perde espaço para modelos líderes como o Volkswagen T-Cross, Toyota Corolla Cross, Hyundai Creta, Honda HR-V e Chevrolet Tracker, que concentram grande parte das vendas nacionais nesse segmento. [3]

- **Presença fraca ou nula de produtos premium:** No mercado brasileiro, a Renault concentra seus esforços em modelos de entrada e utilitários, não oferecendo produtos premium ou esportivos de alto desempenho. A marca não disponibiliza no país modelos da Alpine, sua divisão esportiva de alto padrão, como o Alpine A110, que é vendido em mercados internacionais. Além disso, não há presença de modelos da linha Renault Sport (R.S.) no Brasil desde a descontinuação dessa linha em 2021, quando a marca transferiu sua divisão esportiva para a Alpine. [4]

- **Carros chaves para a marca com tecnologia abaixo de seus concorrentes:** Os modelos Renault Logan e Sandero, mesmo com atualizações anuais, oferecem tecnologias inferiores em relação a concorrentes como Hyundai HB20, Chevrolet Onix e Toyota Corolla, especialmente em central multimídia, conectividade e assistências ao motorista.
  Questões de qualidade percebida: Os carros da Renault têm sido criticados por sua qualidade e confiabilidade em vários mercados, colocando a marca em desvantagem frente a concorrentes mais confiáveis. Problemas consistentes de qualidade podem prejudicar o valor da marca e afastar clientes.

- **Questões de qualidade percebida:** Os carros da Renault têm sido criticados por sua qualidade e confiabilidade em vários mercados, colocando a marca em desvantagem frente a concorrentes mais confiáveis. Problemas consistentes de qualidade podem prejudicar o valor da marca e afastar clientes.

##### Ameaças:

- **Mudança da visão do consumidor sobre os produtos:** Com o aumento da valorização de tecnologia, conectividade e design em relação ao preço, modelos populares como o Renault Kwid podem ter uma queda significativa nas vendas. O Kwid, apesar de acessível, apresenta limitações em recursos tecnológicos, conforto e durabilidade, o que pode torná-lo menos atraente para consumidores que priorizam inovação e qualidade. [5]

- **Baixa relevância no mercado elétrico:** Apesar da parceria estratégica com a Geely, a Renault ainda não se consolidou como uma opção relevante para os consumidores brasileiros no segmento de veículos elétricos. A concorrência de marcas como BYD, JAC Motors e Volkswagen já domina grande parte do mercado, o que representa um desafio significativo para a expansão da Renault neste setor. [6]

- **Concorrência mais atualizada conquiste a preferência do público:** No mercado brasileiro, marcas que investem em tecnologia, design e conectividade têm ganhado destaque frente à Renault. Modelos como o Fiat Argo, Hyundai HB20, Chevrolet Onix e os elétricos da BYD oferecem maior modernidade e inovação, tornando-se mais atraentes ao consumidor. Essa diferença tecnológica tem reduzido a preferência pelo Kwid e outros modelos da Renault, que carecem de atualizações para competir em um mercado cada vez mais exigente.

##### Oportunidades:

- **Crescer no mercado elétrico juntamente com a Geely:** Com um mercado em ascensão, essa parceria pode ser responsável por alavancar a montadora no cenário nacional no ramo de elétricos, podendo ser referencia futuramente. [7] e [8]

- **Novos carros com bastante tecnologia no setor de SUVs:** Com o mercado dominante sendo SUVs e com a Boreal sendo seu novo lançamento, a Renault tem total porte financeiro e tecnológico para ser referência no mercado.

- **Práticas Sustentáveis:** A Renault pode se destacar ao adotar processos de produção mais ecológicos e práticas alinhadas à economia circular, acompanhando as tendências de consumidores e legislações que valorizam a sustentabilidade. Com isso, a marca reforça sua imagem ambientalmente responsável e conquista um público cada vez mais atento às causas ambientais.

- **Pesquisa e desenvolvimento em tecnologias de bateria:** As baterias são o coração dos veículos elétricos. Avanços nessa área podem reduzir custos e elevar o desempenho dos carros. A Renault pode investir em P&D para desenvolver baterias com maior autonomia, tempos de recarga menores e menor impacto ambiental.

Bibliografia da análise SWOT:

[1] = https://www.imprensa.renault.com.br/release/item/pelo-quarto-ano-consecutivo-renault-master-furgao-e-vencedor-do-premio-lotus-campeao-de-vendas-2025

[2] = https://www.webmotors.com.br/wm1/noticias/carros-mais-vendidos-brasil-2024

[3] = https://motorshow.com.br/quais-sao-os-suvs-mais-vendidos-do-brasil-veja-ranking

[4] = https://autopapo.com.br/curta/renault-acaba-com-modelos-r-s-divisao-esportiva-sera-alpine

[5] = https://infocar.com.br/blog/perspectivas-do-mercado-automatico-em-2025/

[6] = https://www.reuters.com/business/autos-transportation/renault-geely-produce-low-emission-vehicles-brazil-2025-02-17

[7] = https://www.reuters.com/business/autos-transportation/renault-geely-produce-low-emission-vehicles-brazil-2025-02-17

[8] = https://www.geely.com/en/news-test/2025/geely-auto-renault-group-announce-sale-geely-ex5-brazil

[9] = https://mundodoautomovelparapcd.com.br/suv-boreal-e-aposta-da-renault-em-segmento-muito-disputado/

### 3.1.3. Descrição da Solução a ser Desenvolvida (sprint 1)

#### 3.1.3.1 Qual é o problema a ser resolvido

&nbsp; &nbsp; &nbsp; &nbsp;Para entender o problema a ser resolvido, é necessário analisar o problema físico centra o qual a Renault enfrenta: Squeak, atrito intermitente entre duas superfícies, onde gera vibrações de baixa amplitude e alta frequência e Rattle, problema relacionado com o impacto ou folga entre componentes, gerando vibrações de maior amplitude e menor frequência, sendo ambos ligados ao modo como as peças do carro respondem às excitações externas, ou seja, ao modo de vibração da estrutura, devido a irregularidades de uma determinada pista. Dessa forma, esses ruídos não apenas afetam a percepção de qualidade do cliente final, como também, aumentam o tempo e o custo de desenvolvimento e manutenção do veículo. Portanto, o desafio trazido pela Renault é detectar, compreender e fornecer dados a respeito das vibrações causadas pelos fenômenos físicos supracitados.

#### 3.1.3.2 Qual a solução proposta (visão de negócios)

&nbsp; &nbsp; &nbsp; &nbsp;A solução proposta consiste no desenvolvimento de um sistema IoT embarcado capaz de monitorar vibrações e forças durante os testes do veículo, utilizando sensores como acelerômetro e piezoelétrico. Em seguida, os dados captados por esses componentes são enviados via protocolo MQTT para uma base nuvem, onde devem ser processados e analisados por modelos matemáticos. Assim sendo, do ponto de vista de negócios, essa solução transforma o processo atual (manual, caro e demorado) , em um pipeline digital de diagnóstico, permitindo a Renault trazer uma melhor experiência de usuário para seus clientes e uma redução de custos de prototipagem.

#### 3.1.3.3 Como a solução proposta deverá ser utilizada

&nbsp; &nbsp; &nbsp; &nbsp;O sistema IoT será inserido nos veículos de teste, posicionando sensores em pontos críticos e estratégicos de vibração. Durante os testes, o piloto deverá inserir o tipo de pista o qual será testado, depois os sensores irão coletar dados de aceleração e força, que serão digitalizados e enviados a nuvem, após todo um tratamento e filtragem dos dados, os engenheiros poderão visualizar os resultados em gráficos, a fim de tomar as ações preventivas para o problema.

#### 3.1.3.4 Quais os benefícios trazidos pela solução proposta

&nbsp; &nbsp; &nbsp; &nbsp;O primeiro benefício trazido seria a redução significativa de tempo e custo nos testes, eliminando a necessidade de múltiplos protótipos físicos. Ademais, o aumento da precisão na raiz do problema, graças ao uso de dados objetivos e análises matemáticas. Outrossim, com a solução desenvolvida os clientes finais terão uma maior qualidade de entrega do produto, gerando assim uma grande satisfação percebida. Por fim, uma automação do diagnóstico, reduzindo a dependência da percepção humana de ruído.

#### 3.1.3.5 Qual será o critério de sucesso e qual medida será utilizada para o avaliar

&nbsp; &nbsp; &nbsp; &nbsp; O projeto será bem sucedido se o sistema for capaz de garantir os seguintes requisitos: Detecção e classificação corretamente dos eventos de Squeak e Rattle, diferenciando-os de ruídos normais de operação. Geração de dados consistentes e de alta fidelidade, que possam ser de bom uso para os engenheiros da Renault. Por fim, a redução do tempo médio de diagnóstico das vibrações em relação ao processo atual. A medida usada para o avaliar será a taxa de acerto na identificação dos fenômenos físicos centrais ( comparando resultados automáticos com testes físicos de validação), além do tempo médio de detecção e análise (antes e depois da implementação do sistema). Em adição, o custo médio por teste (redução em comparação com o processo manual) e o índice de ruído residual em protótipos finais (comparando níveis de vibração antes e depois das correções).

### 3.1.4. Value Proposition Canvas (sprint 1)

O Canvas de Proposta de Valor é uma ferramenta estratégica que auxilia na criação e análise de propostas de valor de produtos ou serviços, alinhando as necessidades dos clientes aos benefícios oferecidos pela empresa. Desenvolvido por Alexander Osterwalder, ele permite mapear de forma visual e estruturada os ganhos, dores e tarefas dos clientes, conectando-os às soluções propostas pela organização, promovendo um entendimento claro de como o produto ou serviço agrega valor. Essa metodologia é amplamente utilizada em processos de inovação e desenvolvimento de negócios, sendo essencial para empresas que buscam se diferenciar no mercado (OSTERWALDER et al., 2014).
Dessa forma, utilizaremos o Canvas em nosso projeto para alinhar nossa solução com as necessidades de nosso parceiro de negócios, e para isso iremos identificaremos suas dores (pains), seus ganhos (gains) e as tarefas do cliente (customer jobs). Em seguida, definiremos nossa solução com base nos seguintes elementos: analgésicos (pain relievers), criadores de ganhos (gain creators) e, por fim, produtos e serviços (products & services).
Pensando nos consumidores, os analgésicos representam como a solução aliviará suas dores, enquanto os criadores de ganhos são aspectos da solução capazes de entregar valor. Por fim, em produtos e serviços, são apresentados os principais entregáveis, ou seja, a solução proposta de forma concisa.

<br>
<div align="center" width="100%">

<sub>Figura 3: Canvas Proposta de Valor</sub>
<br>
<br>
<img src="./assets/canvas-proposta.png">
<br>
<br>
<sup>Fonte: Material produzido pelo grupo LOGBAIT (2025).</sup>

</div>
<br>
### 1. Dores:

As dores dos clientes são os problemas que impactam suas atividades. São esses fatores que motivam a busca por uma solução.

- **Falta de dados históricos para análise de tendências:** a falta desses dados faz com que nosso cliente (Renault) tome decisões às cegas sobre os materiais utilizados nos carros e seus respectivos ruídos. -**Dificuldade em padronizar medições entre diferentes pistas e condições:** as variações entre tipos de pista afetam as medições de vibrações e ruídos variam bastante, dificultando comparações consistentes entre testes e comprometendo a confiabilidade das análises. -**Testes físicos caros, demorados e com alta variabilidade:** o processo atual exige muitos recursos, tempo e pessoal especializado, além de gerar resultados que podem variar conforme as condições do ambiente, o que atrasa o desenvolvimento e encarece o processo de validação dos veículos.

### 2. Ganhos:

Aqui são descritos os benefícios que os clientes obterão caso consigam a solução correta. Para essa seção do Canvas de Proposta de Valor, consideram-se os desejos do cliente, ou seja, o cenário ideal.

-**Maior precisão e rastreabilidade nas análises de Squeak & Rattle:** os dados coletados pelo sistema IoT permitirão análises mais detalhadas e consistentes, garantindo maior confiança nas decisões técnicas da Renault. -**Otimização de recursos e tempo de engenharia:** a automação da coleta e transmissão de dados reduz a necessidade de testes repetitivos e libera a equipe para focar em atividades de maior valor agregado. -**Melhoria contínua da qualidade e conforto veicular:** com a obtenção de dados precisos sobre vibração e ruído, torna-se possível identificar e corrigir as causas de desconforto acústico e estrutural ainda nas fases iniciais de desenvolvimento. Isso garante veículos mais silenciosos, confortáveis e alinhados aos padrões de qualidade da Renault, fortalecendo a satisfação e confiança dos consumidores.

### 3. Tarefas do consumidor:

Essa seção do Canvas de Proposta de Valor busca compreender as tarefas que o cliente deseja realizar. Isso ajuda a deixar claro que tipo de solução precisa ser obtida.

-**Coletar dados de vibrações em diferentes tipos de pista:** o cliente precisa de um sistema que registre com precisão os dados de aceleração e força sob diversas condições de rodagem. -**Reduzir tempo e custo de testes físicos:**a Renault busca uma maneira de otimizar os ensaios, reduzindo o uso de pistas físicas e equipamentos caros, sem perder qualidade nas medições. -**Melhorar a qualidade e conforto acústico dos veículos:** ao entender melhor as causas de ruídos e vibrações, é possível desenvolver veículos mais silenciosos, confortáveis e competitivos.

### 4. Analgésicos:

Os analgésicos descrevem como o produto aliviará as dores do cliente. propõe soluções que minimizem ou eliminem os problemas propostas na análise feita anteriormente.

-**Coleta automática de dados de vibração e aceleração:** elimina a necessidade de monitoramento manual e reduz erros humanos durante os testes. -**Geração de relatórios automatizados com indicadores:** proporciona uma análise imediata e padronizada, facilitando a interpretação e comparação dos resultados entre diferentes testes. -**Redução da dependência de testes físicos:** ao fornecer dados confiáveis e reproduzíveis, o sistema reduz a necessidade de ensaios longos e repetitivos em pista, economizando tempo e recursos.

### 5. Criadores de ganho:

Aqui são descritas as funcionalidades capazes de gerar valor, superando as expectativas do cliente.

-**Identificação de padrões de vibração e áreas de desgaste:** o sistema permite detectar comportamentos anômalos nos veículos, indicando regiões com possíveis falhas ou desgaste precoce. -**Suporte à expansão futura com IA e algoritmos de classificação:** possibilita a evolução da solução para análises preditivas e automação inteligente, agregando valor tecnológico à Renault. -**Sistema embarcado com comunicação IoT integrada:** garante conectividade constante e envio rápido dos dados coletados para a plataforma, facilitando a análise remota e a integração com outras ferramentas.

### 6. Produtos e Serviços:

Nesta seção, com base nas dores, desejos e tarefas do cliente, propõe-se a solução final, que visa resolver os problemas identificados.

-**Módulo de hardware embarcado:** conjunto de sensores piezoelétricos e acelerômetros conectados a um microcontrolador capaz de coletar e enviar dados em tempo real. -**Relatórios técnicos e comparativos automáticos:** ferramenta de análise que organiza os dados coletados e apresenta indicadores de vibração e desgaste. -**API MQTT para integração com sistema:** protocolo de comunicação que permite enviar os dados diretamente para plataformas de armazenamento e visualização, garantindo interoperabilidade e escalabilidade.

### 3.1.5. Matriz de Riscos (sprint 1)

A matriz de risco é uma ferramenta que ajuda a identificar e analisar possíveis desafios que podem impactar o progresso e a finalização de um projeto, além de apontar oportunidades para expandir seu escopo. Com uma organização em linhas e colunas que conecta a probabilidade e o impacto, essa matriz mensura e categoriza riscos e oportunidades, tornando-os mais claros e, por consequência, mais fáceis de serem gerenciados. Isso possibilita a elaboração de estratégias específicas para reduzir riscos e aproveitar oportunidades (Napoleão, 2020).

A conexão entre efeito e probabilidade é fundamental, uma vez que risco é igual a efeito multiplicado por probabilidade. Desta forma, a matriz passa a ser uma ferramenta estratégica que permite a alocação mais eficiente de recursos, salvaguardando o projeto contra eventuais falhas e assegurando que suas virtudes sejam potencializadas.

Com base nessa abordagem, a seguir estão os principais riscos e oportunidades ligados ao projeto de um modelo preditivo voltado para o suporte ao rendimento acadêmico, além de propostas de ações para reduzir ou tirar proveito dessas situações. A figura abaixo mostra de maneira clara e detalhada junto do texto.

<div align="center">

<sub>Figura 4: Matriz de Riscos</sub>

<img src="./assets/matrix-risk.png" alt="Matriz de Riscos">

<sup>Fonte: Material produzido pelo grupo LOGBAIT (2025).</sup>

</div>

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

_A Política de privacidade para o projeto de acordo com a LGPD deve ser escrita considerando o projeto que os alunos estão criando. Os pontos a seguir precisam ser apresentados. O aluno pode utilizar o Gerador de Política de Privacidade (https://www.nuvemshop.com.br/ferramentas/gerador-politica-de-privacidade), criado pela Nuvemshop e, de acordo com a empresa, já adaptado a LGPD para ter uma prévia e ajustar de acordo com o seu projeto.
\_A Lei nº 13.709/2018, conhecida como Lei Geral de Proteção de Dados Pessoais (LGPD), define diretrizes essenciais e obrigatórias para a coleta, o tratamento e o armazenamento de dados pessoais. Inspirada na GDPR (General Data Protection Regulation), em vigor desde 2018 na União Europeia, essa legislação trouxe impactos significativos para empresas e consumidores. A LGPD tem papel fundamental na garantia dos direitos fundamentais de privacidade e liberdade, sendo aplicável tanto a grandes empresas quanto a pequenos negócios._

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

Os dados coletados serão usados para desenvolver um **sinal de entrada genérico** destinado à análise do tipo _e-line_ em veículos automotivos.  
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

A Bill of Material, ou simplesmente BOM, é uma ferramenta importante em qualquer projeto de engenharia. Ela funciona como uma lista completa de todos os componentes necessários para construir um produto, atuando como uma espécie de “receita” do projeto. Cada item da BOM traz informações, como o código do componente, o preço unitário e a quantidade necessária para finalizar o trabalho. Além de orientar a montagem, essa lista também ajuda no orçamento, na compra de materiais e no controle do estoque. Com o objetivo de estimar melhor o custo dos componentes, foram utilizadas diversas fontes para pequisa, que estão listadas abaixo. A partir dessa pesquisa e do uso da BOM, foi criada a tabela apresentada a seguir.

| Peça                              | Quantidade | Preço aproximado em 2025 (R$) | Fonte                                                                                                                                                                                                                                                                                                                                                                                                                                                         |
| --------------------------------- | ---------- | ----------------------------- | ------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| Acelerômetro MMA845x              | 1          | R$ 24,16                      | [Mercado Livre – Módulo Sensor Acelerômetro 3 Eixos MMA8452](https://produto.mercadolivre.com.br/MLB-1343810724-modulo-sensor-acelermetro-3-eixos-mma8452-gy-45-_JM?utm_source=chatgpt.com)                                                                                                                                                                                                                                                                   |
| Módulo Piezo (sensor de vibração) | 1          | R$ 24,90                      | [Mercado Livre – Sensor Vibração Toque Piezoelétrico 20mm](https://www.mercadolivre.com.br/modulo-piezoeletrico-sensor-de-toque-e-vibraco/p/MLB32811259#polycard_client=search-nordic&search_layout=grid&position=3&type=product&tracking_id=38db1751-b8a2-4d31-800b-be3257931750&wid=MLB3690224609&sid=search)                                                                                                                                               |
| Módulo Wi-Fi ESP8266              | 1          | R$ 29,90                      | [Mercado Livre – Módulo Wi-Fi ESP8266 ESP12F](https://www.mercadolivre.com.br/modulo-wifi-esp8266-esp-01-wireless-serial-iot-sem-fio/p/MLB32625848?pdp_filters=item_id:MLB3615300835#is_advertising=true&searchVariation=MLB32625848&backend_model=search-backend&position=1&search_layout=grid&type=pad&tracking_id=ab7e0f73-675f-4be2-b32b-7725c586c6c9&ad_domain=VQCATCORE_LST&ad_position=1&ad_click_id=ZmFkNGI3OTEtNWUxYi00MzQ3LWJkMDAtNDgzNTAyMzQ1NmYx) |
| Display LCD 16×2                  | 1          | R$ 26,90                      | [Curto Circuito – Display LCD 16x2 BackLight Azul](https://curtocircuito.com.br/display-lcd-16x2-backlight-azul.html?srsltid=AfmBOorcmZ7ofMizs1qw3Rr1Ukg5qs-7zhGpUsm_x7zcvPJvuzyAt-iB&utm_source=chatgpt.com)                                                                                                                                                                                                                                                 |
| LED (kit 25 × 5 mm)               | 1          | R$ 29,75                      | [Kit 25 Led Vermelho 25 Verde 5mm Difuso Arduino Eletronica Cor da luz Verde e Vermelho](https://www.mercadolivre.com.br/kit-25-led-vermelho-25-verde-5mm-difuso-arduino-eletronica-cor-da-luz-verde-e-vermelho/p/MLB28877577#polycard_client=search-nordic&search_layout=stack&position=24&type=product&tracking_id=5a3d6344-ea96-49ba-97ea-fb987d8fecf4&wid=MLB4296281748&sid=search)                                                                       |
| Regulador de tensão 7805          | 1          | R$ 24,12                      | [Mercado Livre – Regulador de Tensão 7805 5V](https://www.mercadolivre.com.br/10-unidades-7805-lm7805-regulador-tenso-5v-to-220-arduino/p/MLB2041083812#polycard_client=search-nordic&search_layout=grid&position=1&type=product&tracking_id=f2397a38-37ff-427c-a1da-68564ee99a86&wid=MLB3381375037&sid=search)                                                                                                                                               |

A criação da Bill of Material representa uma etapa essencial em qualquer projeto que envolva a construção ou montagem de um produto. Essa lista detalhada permite que os profissionais tenham uma compreensão completa dos recursos e componentes necessários para o desenvolvimento do projeto. No caso analisado, com base na BOM e nas informações obtidas nas diversas fontes citadas, foi possível calcular um custo total aproximado de R$ 132,83. Apesar de ser uma estimativa, esse valor oferece um ponto de referência confiável para o planejamento financeiro e para orientar decisões estratégicas. Além disso, a BOM também especifica a quantidade de cada componente, informação indispensável para garantir uma montagem eficiente e evitar falhas ou desperdícios. Em síntese, a Bill of Material não apenas organiza e estrutura o processo de planejamento, mas também serve como um guia prático para assegurar a execução precisa e bem-sucedida do projeto.

## 3.2. Domínio de Fundamentos de Experiência de Usuário

### 3.2.1. Personas

&emsp; No desenvolvimento de produtos e serviços — especialmente em projetos de tecnologia, engenharia e experiência do usuário — o uso de **personas** é uma prática amplamente adotada para orientar decisões de design e desenvolvimento. Uma persona é uma representação fictícia, porém plausível, de um usuário-alvo, construída a partir de dados qualitativos e quantitativos sobre seus comportamentos, necessidades, motivações e objetivos. Essa abordagem ajuda as equipes a manterem o foco nas expectativas reais do público, reduzindo suposições e alinhando o projeto às demandas concretas.

&emsp; De acordo com **Cooper et al. (2014)**, personas funcionam como arquétipos que sintetizam as principais características de determinados segmentos de usuários, permitindo que designers, engenheiros e desenvolvedores fundamentem suas escolhas em evidências, e não em opiniões subjetivas. Quando aplicadas em documentos técnicos e estratégicos, elas garantem que o produto final seja relevante, funcional e verdadeiramente centrado no usuário.

&emsp; O projeto tem como objetivo o desenvolvimento de um **protótipo IoT** capaz de coletar dados de **aceleração (A × t)** e **força (F × t)** a partir de sensores piezoelétricos e acelerômetros instalados em veículos durante ensaios de pista. Esses dados serão transmitidos via protocolo **MQTT** para uma **plataforma as a service**, gerando uma **base de dados padronizada e acessível** para futuras análises de ruídos do tipo _Squeak and Rattle_.

&emsp; Para garantir que a solução atenda às reais necessidades dos envolvidos no processo, foram elaboradas três **personas representativas dos principais perfis impactados pelo sistema**. Cada uma foi definida com base em na compreensão das responsabilidades técnicas dentro do contexto Renault.

&emsp; Segue abaixo as 3 personas desenvolvidas:

<br>
<div align="center" width="100%">

<sub>Persona Carlos - Consumidor de Automóveis.</sub>
<br>
<br>
<img src="./assets/persona-1.jpg">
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
<img src="./assets/persona-2.jpg">
<br>
<br>
<sup>Fonte: Material produzido pelo grupo LOGBAIT (2025).</sup>

</div>

<br>
<div align="center" width="100%">

<sub>Persona 3.</sub>
<br>
<br>
<img src="./assets/persona-3.jpg">
<br>
<br>
<sup>Fonte: Material produzido pelo grupo LOGBAIT (2025).</sup>

</div>

&emsp; A partir da criação das três personas e da análise do impacto da solução proposta, foi possível compreender de forma mais clara como diferentes perfis dentro da Renault são afetados pelos problemas relacionados aos ruídos do tipo _Squeak and Rattle_, bem como identificar como a aplicação IoT pode melhorar seus processos e experiências.

&emsp; Primeiro, **Carlos Henrique Oliveira** representa o **cliente final**, que vivencia diretamente os efeitos da qualidade percebida nos veículos Renault. Ele é impactado pela solução de forma indireta, uma vez que o aprimoramento dos testes e a criação do banco de dados contribuem para carros mais silenciosos, confortáveis e confiáveis.

&emsp; Em seguida, **Juliana Martins da Silva**, **piloto de testes**, é a persona **secundária**, sendo uma das principais usuárias do sistema IoT. Ela utiliza sensores piezoelétricos e acelerômetros para coletar dados durante os testes, enviando essas informações para o banco de dados que servirá de base para as análises e melhorias no processo de validação dos veículos.

&emsp; Por fim, **Rafael Moreira Alves** , **engenheiro de produção**, é a persona **terciária**. Ele utiliza os dados estruturados e consolidados no banco para ajustar parâmetros de montagem, reduzir falhas e melhorar a eficiência da linha de produção. Dessa forma, o sistema desenvolvido contribui para a integração entre testes e manufatura, fortalecendo o controle de qualidade e a tomada de decisões baseada em dados.

&emsp; Essa análise conjunta das personas permite compreender como a solução impacta diferentes níveis do processo — desde os testes em pista até a percepção final do cliente — tornando o desenvolvimento do sistema mais direcionado, eficiente e alinhado às necessidades reais da Renault.

<br>

&emsp; Para melhor visualização das personas, clique [aqui](https://www.figma.com/design/Go1QSCaaPeM8SssH1uWVwp/Untitled?node-id=0-1&t=W8gh416Fe9zUT2AF-1)

### 3.2.2 Jornada do Usuário e Storyboard (sprint 2)

# Mapa de Jornada do Usuário

O **Mapa de Jornada do Usuário** é uma ferramenta visual utilizada para representar e compreender a experiência do usuário ao interagir com um produto, serviço ou sistema. Segundo Kalbach (2016), trata-se de uma forma de **visualizar a história completa da interação**, descrevendo o que o usuário faz, pensa e sente ao longo do tempo, permitindo descobrir lacunas e oportunidades. Já para Stickdorn e Schneider (2011), o mapa “**ajuda equipes a enxergar a jornada do ponto de vista do usuário**, promovendo empatia e alinhamento entre áreas”.

O objetivo central desse mapa é **identificar pontos de atrito e oportunidades de melhoria**, de modo a aprimorar a experiência e alinhar a entrega com as expectativas reais dos usuários. Dessa forma, ele se torna uma ferramenta estratégica tanto no design de serviços quanto na tomada de decisões centradas no usuário.

---

### Cenário

O **cenário** estabelece o contexto em que o usuário está inserido, incluindo suas motivações, objetivos e ambiente de interação. Ele define o **ponto de partida da jornada**, permitindo compreender as condições externas que influenciam suas ações e emoções (Moritz, 2005). Um bom cenário contextualiza o “porquê” da jornada e orienta a análise das etapas seguintes.

---

### Fases

As **fases** representam as etapas principais da jornada do usuário, descrevendo suas ações, pensamentos e sentimentos em cada momento. Cada fase revela como o comportamento e as expectativas evoluem, ajudando a identificar **momentos críticos e oportunidades de melhoria** (Kalbach, 2016). Essa divisão facilita a análise sequencial da experiência.

---

### Linha de Ânimo

A **linha de ânimo** (ou “emotional curve”) demonstra as variações emocionais do usuário durante a jornada. Pontos altos indicam **satisfação e confiança**, enquanto pontos baixos revelam **frustração ou insegurança**. Essa curva é essencial para compreender o impacto emocional das interações e definir **prioridades de intervenção** (Gibbons, 2018).

---

### Expectativas

As **expectativas** mostram o que o usuário espera alcançar em cada fase da jornada. Ao comparar as expectativas com as experiências reais, é possível identificar **gaps de usabilidade ou comunicação** (Norman, 2013). Essa análise orienta ajustes para alinhar o produto ou serviço às motivações e necessidades do usuário.

---

### Oportunidades

As **oportunidades** destacam pontos de melhoria e inovação percebidos ao longo da jornada. Elas derivam da análise dos momentos de atrito e satisfação, servindo como **insumos estratégicos** para o design de soluções centradas no usuário (Stickdorn et al., 2018). São também a base para priorizar ações e criar propostas de valor mais relevantes.

---

### Responsabilidades

As **responsabilidades** definem os papéis e ações das equipes envolvidas na execução e manutenção da jornada. Determinam **quem é responsável por cada ponto de contato**, assegurando coerência e continuidade da experiência do usuário (Tassi, 2009). Essa clareza operacional contribui para a implementação efetiva de melhorias.

---

A seguir apresenta-se os Mapas de Jornada dos Usuários, sendo o engenheiro e a piloto:

### Mapa de Jornada do Usuário

<div align="center">

<sub>Figura 5: Mapa de Jornada Do Engenheiro</sub>

   <img src="./assets/mapa-jornada-usuario-engenheiro.jpg">

<sup>Fonte: Material produzido pelo grupo LOGBAIT (2025).</sup>

</div>

<div align="center">

<sub>Figura 6: Mapa de Jornada Do Piloto (Passado)</sub>

   <img src="./assets/mapa-jornada-usuario-piloto-passado.jpg">

<sup>Fonte: Material produzido pelo grupo LOGBAIT (2025).</sup>

</div>

<div align="center">

<sub>Figura 7: Mapa de Jornada Do Piloto (Futuro)</sub>

   <img src="./assets/mapa-jornada-usuario-piloto-futuro.jpg">

<sup>Fonte: Material produzido pelo grupo LOGBAIT (2025).</sup>

</div>

---

### Mapa de Jornada do Consumidor

O Mapa do Consumidor é uma ferramenta visual que busca compreender o comportamento, as percepções e as motivações do público em relação a um produto ou marca. Ele descreve como o consumidor pensa, sente e age ao longo de seu processo de decisão de compra, permitindo identificar necessidades, dores e valores que influenciam sua relação com o mercado (Osterwalder; Pigneur; Bernarda; Smith, 2014).

Assim como o Mapa de Jornada do Usuário, o Mapa do Consumidor tem como objetivo gerar empatia e orientar estratégias centradas no cliente, servindo de base para decisões em marketing, design e inovação. Ele ajuda equipes a alinhar ofertas, mensagens e experiências com as expectativas reais dos consumidores, fortalecendo o vínculo entre marca e público-alvo (Kotler; Keller, 2016).

A seguir apresenta-se o Mapa de Jornada do Consumidor:

<div align="center">

<sub>Figura 8: Mapa de Jornada Do Consumidor</sub>

   <img src="./assets/mapa-jornada-consumidor.jpg">

<sup>Fonte: Material produzido pelo grupo LOGBAIT (2025).</sup>

</div>

# Storyboards

&emsp; O storyboard é uma técnica que nasceu nas produções cinematográficas para visualizar cenas em sequência e planejar a narrativa visual. Com o tempo, essa abordagem também foi incorporada no universo empresarial, especialmente no desenvolvimento de produtos e serviços, como uma forma de mapear a experiência do usuário, antecipar problemas e alinhar equipes multidisciplinares, como é dito no site (https://fourweekmba.com/storyboarding-business/).

&emsp; No contexto do presente projeto, em que a Renault implementa um sistema IoT para detecção e análise de ruídos (Squeak & Rattle) em veículos, a utilização de storyboards permitiu visualizar de forma concreta o fluxo de interação entre o piloto de testes e o sistema, bem como a experiência final do cliente. Com isso foi possível identificar pontos críticos, alinhar decisões de design e maximizar o valor percebido pelo usuário.

&emsp; A seguir, apresentam-se o storyboard detalhado para a jornada da piloto de testes:

<div align="center">

<sub>Figura 9: Storyboard da Persona Juliana Martins (Piloto de Testes) </sub>

   <img src="./assets/storyboard.jpeg">

<sup>Fonte: Material produzido pelo grupo LOGBAIT (2025).</sup>

</div>

<div align="center">

<sub>Figura X: Storyboard da Persona Juliana Martins - Digitalizado (Piloto de Testes) </sub>

   <img src="./assets/storyboard-digitalizado.png">

<sup>Fonte: Material produzido pelo grupo LOGBAIT (2025).</sup>

</div>

&emsp; Para se orientar com as imagens, abaixo está em texto o que está acontecendo em cada imagem:

- &emsp; **Imagem 1:** Juliana instala os sensores nas suspensões do veículo protótipo e prepara o carro para iniciar o ciclo de testes.

- &emsp; **Imagem 2:** Com os sensores instalados, Juliana acessa a plataforma IoT no tablet, calibra o sistema e inicia o processo de sincronização.

- &emsp; **Imagem 3:** Juliana conduz o veículo na pista de testes, seguindo o roteiro planejado enquanto o sistema coleta e registra os dados.

- &emsp; **Imagem 4:** A equipe recebe os dados enviados em tempo real e analisa os eventos registrados, identificando pontos críticos e ruídos detectados.

- &emsp; **Imagem 5:** Juliana e a equipe técnica revisam gráficos e relatórios detalhados, comparando frequências e mapeando possíveis origens dos ruídos.

- &emsp; **Imagem 6:** Após a análise, a equipe consolida os resultados, documenta correções e define as próximas etapas do ciclo de validação.

&emsp; Agora para ter uma descrição mais detalhada, fizemos uma pequena história de como pode ocorrer a utilização de nosso produto:

&emsp; Na manhã clara de testes na pista da Renault, Juliana se posiciona ao lado do veículo protótipo no pátio técnico. Com o nosso projeto e um tablet em mãos, ela inicia a preparação do protótipo. Seguindo o plano previamente definido, ela instala cada sensor cuidadosamente nos pontos estratégicos do veículo — áreas previamente identificadas com maior incidência de ruídos S&R, neste caso, nas suspensões do carro. À medida que fixa cada sensor, o LED de status se acende e o tablet confirma a conexão exibindo “Sensor detectado”. Com tudo posicionado e checado, Juliana confirma a instalação no tablet e aciona a função de sincronização dos sensores, preparando o ambiente para a fase seguinte. Este texto se refere à imagem 1.

&emsp; Com os sensores instalados, Juliana acessa a plataforma IoT pelo tablet. Na interface, visualiza a lista dos dispositivos conectados, indicadores MQTT e botões de controle como “Sincronizar” e “Iniciar Teste”. Ela executa a calibração automática, definindo o perfil de teste – optando entre “pista lisa”, “pista de paralelepipedo” ou “pista de terra”, além de selecionar o carro que está fazendo os testes. A plataforma valida os sensores, ajusta o nível de referência e exibe gráficos em tempo real com o comportamento base do sistema. Assim que o status muda para “Pronto para Teste”, ela seleciona “Iniciar Teste”, enquanto a equipe libera a pista. Este texto se refere à imagem 2.

&emsp; O veículo avança para a pista e Juliana assume o volante, seguindo rigorosamente o roteiro de condução: acelerações graduais, frenagens técnicas, lombadas, trechos irregulares e curvas preparadas para testar diferentes condições. Enquanto dirige, faz observações rápidas e destaca pontos críticos sempre que percebe vibrações ou ruídos atípicos. Paralelamente, a plataforma analisa sinais capturados pelos sensores, onde será exibido após o final do teste. Concluído o percurso, ela retorna ao box e sincroniza os dados coletados. Este texto se refere à imagem 3.

&emsp; Em uma estrutura técnica equipada com workstation e conexão 4G/MQTT com o servidor, a equipe acessa os dados brutos transmitidos. A plataforma central apresenta uma linha do tempo de eventos, heatmaps com a distribuição dos ruídos no veículo e metadados de velocidade e carga. Juliana valida cada evento identificado pelo sistema, incluindo anotações e classificando a severidade dos ruídos. Quando necessário, rejeita falsos positivos. O pipeline executa análises avançadas de frequência (FFT), cruza padrões característicos de S&R e produz um relatório preliminar sugerindo potenciais componentes envolvidos. A equipe recebe automaticamente uma notificação informando que o relatório está disponível. Este texto se refere à imagem 4.

&emsp; De volta à sala de engenharia, uma equipe multidisciplinar e Juliana revisa os relatórios detalhados enquanto visualiza painéis, gráficos espectrais e trechos de vídeo sincronizados com os eventos detectados. Comparando frequências com mapas estruturais do veículo, identificam possíveis origens do ruído — como suportes, bancos ou painéis. Em seguida, priorizam as ações corretivas e o sistema oferece sugestões com probabilidade associada, auxiliando a tomada de decisão. Este texto se refere à imagem 5.

&emsp; Após a análise, Juliana e a equipe consolidam os resultados dos testes, registrando as correções necessárias e definindo ações para os próximos ciclos de validação. As informações são arquivadas para referência futura, permitindo que novas hipóteses e estratégias de mitigação sejam aplicadas em testes subsequentes. Este texto se refere à imagem 6.

## 3.3. Solução Técnica

_Nesta seção, detalhe a especificação da solução, de acordo com o disposto nas subseções._

### 3.3.1. Requisitos Funcionais (sprint 1)

Os requisitos funcionais e as regras de negócio são elementos essenciais no desenvolvimento de projetos, especialmente em sistemas e soluções tecnológicas. Os requisitos funcionais definem as funcionalidades específicas que o sistema deve executar, descrevendo o comportamento esperado em resposta às interações do usuário ou do ambiente. Já as regras de negócio estabelecem as políticas, restrições e condições que orientam os processos e decisões da organização, garantindo que o sistema esteja alinhado aos objetivos estratégicos e às necessidades do negócio (SOMMERVILLE, 2011).
A definição clara de requisitos funcionais e regras de negócio é crucial para o sucesso de um projeto, pois eles fornecem a base para o planejamento, desenvolvimento e validação da solução. Esses elementos asseguram que o sistema atenda às expectativas dos stakeholders, promovendo alinhamento entre as necessidades do negócio e a implementação técnica. Além disso, minimizam riscos de retrabalho, falhas de comunicação e desvios de escopo, contribuindo para a entrega de um produto eficiente, funcional e alinhado aos objetivos estratégicos (SOMMERVILLE, 2011).
A tabela a seguir descreve os Requisitos Funcionais (RF) do protótipo de Sistema IoT para Aquisição e Análise de Dados de Squeak and Rattle, conforme as demandas do projeto Renault/Inteli e os critérios de avaliação para nota máxima.

Os requisitos foram elaborados para cobrir as funcionalidades essenciais do MVP (Produto Mínimo Viável), que incluem a aquisição de dados, a comu 'nicação IoT e a preparação para visualização em plataforma as a service.

| **RF#**  | **Descrição (Visão de Funcionalidades)**                                                                                                                        | **Regra de Negócio**                                                                                                                                          |
| :------- | :-------------------------------------------------------------------------------------------------------------------------------------------------------------- | :------------------------------------------------------------------------------------------------------------------------------------------------------------ |
| **RF01** | O sistema embarcado deve realizar a coleta contínua e simultânea de dados de aceleração (A x t) e força (F x t) através dos sensores (MPU6050 e Piezoelétrico). | A frequência de amostragem dos sensores deve ser alta o suficiente para capturar sinais dinâmicos associados ao Squeak and Rattle.                            |
| **RF02** | O sistema deve se conectar à rede Wi-Fi configurada para estabelecer a comunicação IoT.                                                                         | A solução deve tentar a reconexão automática em caso de perda de sinal Wi-Fi, garantindo a continuidade da transmissão de dados.                              |
| **RF03** | O sistema deve transmitir os dados de aceleração e força, em tempo real, utilizando o protocolo MQTT para um endpoint de plataforma as a service.               | Os dados devem ser formatados em um payload JSON padronizado antes do envio via MQTT, contendo metadados como timestamp e ID do dispositivo.                  |
| **RF04** | O sistema deve exibir no display LCD (16x2) os valores atuais de aceleração e força, permitindo o monitoramento local em tempo real.                            | A exibição no LCD deve ser atualizada em intervalos regulares (ex: 500ms) e deve ser clara para o operador.                                                   |
| **RF05** | O sistema deve acionar um indicador visual (LED) quando a magnitude da aceleração exceder um limite de criticidade pré-definido (simulando um alerta de S&R).   | O limite de aceleração crítica é definido em 15.0 m/s² (valor de exemplo) e o LED deve permanecer aceso enquanto a condição for verdadeira.                   |
| **RF06** | A plataforma as a service deve receber os dados via MQTT e armazená-los em uma estrutura básica de banco de dados para posterior análise.                       | A estrutura do banco de dados deve garantir a rastreabilidade e integridade dos dados (armazenando ID do dispositivo, timestamp, aceleração e força).         |
| **RF07** | A plataforma as a service deve fornecer uma representação gráfica (dashboard) dos dados de aceleração e força em função do tempo.                               | O dashboard deve permitir a visualização dos dados mais recentes e o histórico de uma sessão de teste.                                                        |

Relação com as Demandas e Problemas de Negócios

Estes requisitos funcionais atacam diretamente o Problema de Negócio (a necessidade de um sinal de entrada padronizado para a análise e-line de Squeak and Rattle) e o Objetivo do projeto (Desenvolver um protótipo IoT para aquisição e transmissão de dados).

•
RF01 e RF03: Garantem a Aquisição e Armazenamento dos sinais dinâmicos (A x t e F x t), que é a base para a criação do "sinal de entrada genérico" desejado pela Renault.

•
RF04 e RF05: Introduz a Lógica de Criticidade e Registro de Eventos, permitindo que os engenheiros da Renault identifiquem e analisem os momentos exatos em que o fenômeno S&R ocorre.

•
RF02 e RF07: Asseguram a Conectividade IoT e a Visualização, transformando os dados brutos em informação acessível e rastreável (MVP), o que é fundamental para a "melhor precisão nas análises e-line".

A evolução desses requisitos funcionais, conforme o desenvolvimento do projeto, levará à implementação do MVP e à consolidação da base tecnológica para futuras expansões, como a análise automatizada com IA (diferencial desejável).

### 3.3.2. Requisitos Não Funcionais (sprint 2)

Os requisitos não funcionais representam as propriedades e restrições de qualidade que definem como o sistema deve se comportar durante sua operação. Diferentemente dos requisitos funcionais, que especificam o que o sistema faz, os não funcionais estabelecem parâmetros de desempenho, segurança, confiabilidade, disponibilidade, manutenção e usabilidade, assegurando que o sistema atenda aos padrões esperados de eficiência. De acordo com Sommerville (2011), os requisitos não funcionais são determinantes para a aceitação e qualidade global de uma solução tecnológica, pois influenciam diretamente a experiência do usuário e a viabilidade operacional do produto.

No contexto deste projeto, que envolve o desenvolvimento de um sistema de coleta local de dados embarcado, os requisitos não funcionais têm papel fundamental na garantia da precisão das informações registradas, na integridade dos arquivos gerados e na confiabilidade do armazenamento durante os testes. A definição criteriosa desses requisitos assegura que o protótipo opere com desempenho estável mesmo em condições experimentais de pista, preservando rastreabilidade, padronização e facilidade de análise dos dados.

A tabela a seguir apresenta os Requisitos Não Funcionais (RNF) do sistema proposto, elaborados conforme as demandas técnicas e operacionais do projeto e os critérios de qualidade necessários para a validação do protótipo.

| RNF#      | Descrição (Visão de Funcionalidades)                                                                                                                                                                                                          | Regra de Negócio                                                                                                                                                                                                                                |
| :-------- | :-------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- | :---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| **RNF01** | O sistema realiza o armazenamento do teste em um módulo Micro SD de 16 GB, garantindo que todos os dados coletados durante o processo sejam registrados de forma segura e possam ser acessados integralmente ao término da execução do teste. | Após a conclusão dos casos de teste, o cartão de memória é removido e levado até a plataforma, onde os dados registrados serão acessados e utilizados conforme necessário.                                                                      |
| **RNF02** | Os dados coletados e armazenados durante o processo devem preservar integralmente sua integridade e rastreabilidade, garantindo que nenhuma informação seja alterada, perdida ou corrompida ao longo do armazenamento e acesso aos registros. | Cada registro deve conter obrigatoriamente o timestamp, o ID do carro (marca), o ID da sessão, o tipo de pista e o tempo de duração do teste, assegurando assim a possibilidade de reconstrução completa e precisa de qualquer teste realizado. |
| **RNF03** | O sistema deve garantir a segurança das informações tanto no momento em que são transmitidas quanto enquanto estão armazenadas, evitando acessos não autorizados e garantindo que os dados permaneçam protegidos durante todo o processo.     | Todas as transmissões de informações serão realizadas diretamente a partir do cartão de memória, e posteriormente os dados serão selecionados e acessados na plataforma escolhida para análise e utilização.                                    |
| **RNF04** | O sistema não é tolerante a falhas, portanto, caso ocorra qualquer problema, erro ou interrupção durante a execução do teste, o processo deverá ser reiniciado desde o início, garantindo a repetição completa da coleta de dados.            | Em situações de reinicialização ou perda de energia, o dispositivo automaticamente retomará a coleta de dados a partir do começo da sessão, assegurando que o teste seja realizado novamente desde o início.                                    |
| **RNF05** | O sistema deve ser portátil e compatível com diferentes configurações de hardware de teste.                                                                                                                                                   | O firmware deve permitir parametrização via arquivo de configuração (sem necessidade de recompilação), para ajuste de sensores, tópicos MQTT.                                                                                                   |
| **RNF06** | O aparelho possui suporte apenas para uma faixa específica de voltagem e amperagem, não devendo ultrapassar os valores definidos para evitar danos aos componentes e garantir o funcionamento adequado do sistema.                            | O sistema não pode fornecer mais de 6 V, não pode operar abaixo de 3 V, e deve manter a amperagem dentro da faixa de 100 a 300 mA, assegurando que o dispositivo funcione dentro dos limites seguros estabelecidos.                             |
| **RNF07** | O sistema deve garantir compatibilidade com as políticas internas de segurança da Renault e com a LGPD.                                                                                                                                       | Nenhum dado pessoal identificável deve ser coletado, e todos os registros devem seguir o princípio de minimização de dados e uso exclusivo para fins de análise técnica.                                                                        |

Os requisitos não funcionais definidos sustentam diretamente as demandas e os desafios de negócio do projeto, garantindo que o sistema IoT desenvolvido atenda não apenas às funcionalidades esperadas, mas também aos padrões de qualidade, desempenho e segurança exigidos pela Renault e pelo contexto de testes Squeak and Rattle.

RNF01, RNF04 e RNF06: Assegura a confiabilidade operacional do dispositivo durante os testes. O armazenamento local é realizado em um módulo micro SD de 16 GB, garantindo que os dados sejam preservados ao final de cada sessão. Caso ocorram falhas, interrupções ou perda de energia, o teste deve ser reiniciado desde o início, evitando registros incompletos. Além disso, o sistema deve operar dentro da faixa segura de alimentação (entre 3 V e 6 V e corrente entre 100 mA e 300 mA), prevenindo danos ao hardware durante o uso em ambientes de teste automotivos.

RNF07, RNF02 e RNF03: Em conjunto, asseguram proteção, rastreabilidade e conformidade legal no tratamento dos dados. Cada registro deve incluir informações essenciais (timestamp, identificação do veículo, tipo de pista e duração do teste), permitindo reconstrução completa dos ensaios. A transmissão dos dados ocorre exclusivamente via cartão SD, reduzindo riscos de exposição. Além disso, nenhum dado pessoal é coletado, garantindo conformidade com as políticas internas da Renault e com a LGPD, seguindo o princípio de minimização e uso estritamente técnico.

RNF05: Estabelece portabilidade e adaptabilidade do sistema, permitindo parametrização via arquivo de configuração, sem necessidade de recompilação do firmware. Isso assegura compatibilidade com diferentes sensores, ambientes e bancadas de teste.

Assim, os requisitos não funcionais contribuem para que o sistema desenvolvido seja confiável, seguro, eficiente e escalável, garantindo a continuidade operacional e fortalecendo a qualidade das análises e-line, alinhando-se às exigências técnicas e estratégicas da Renault.

### 3.3.3. Arquitetura da Solução (sprint 3)

No mundo físico, é comum que projetos, como os de engenharia civil, contem com profissionais como os arquitetos, encarregados de planejar e desenhar as construções que serão erguidas. De modo semelhante, o universo da tecnologia segue a mesma lógica, pois a arquitetura de software estabelece as diretrizes, princípios e métodos que orientarão a criação de um sistema ou dispositivo (Camila Pessôa, 2024). Assim, a arquitetura de software pode ser entendida como a estrutura essencial de um sistema, delineando as bases do desenvolvimento e a forma como seus componentes se conectam entre si.
 Desse modo, a fim de construir a arquitetura da solução para o presente projeto, que tem como objetivo realizar o monitoramento de dados como força de aceleração vibrações dentro dos carros que podem virar ruídos, no caso os carros da Renault Brasil, nossa parceira de negócio e todos estes dados são fornceidos através de sensores analogicos (piezzo elétrico e acelerômetro). A seguir fornecemos uma tabela explicativa, listando todos os componentes e justificando a escolha de cada um deles. 
 
O protótipo físico foi desenvolvido utilizando um ESP32 como microcontrolador principal, conectado a um display LCD 16x2 via protocolo I2C (endereço 0x27, utilizando os pinos SDA 21 e SCL 22), dois botões para navegação e seleção (pinos 23 e 19, respectivamente), uma rede de sensores piezoelétricos conectada ao pino analógico 34 para captar variações de vibração, um módulo de cartão microSD com suporte dedicado para registro de dados e um LED vermelho no pino 25 como indicador visual. Os testes realizados abrangem desde a inicialização do sistema até cenários de falha, garantindo que todos os componentes funcionem corretamente e que o sistema seja robusto frente a condições adversas.

Durante os ensaios, foram verificadas as interações entre os componentes: a leitura de entradas (botões e sensores piezoelétricos), o processamento pelo microcontrolador, a gravação em memória externa e as respostas do sistema através das saídas (display LCD e LED). O sistema foi testado em diferentes condições operacionais, incluindo casos de sucesso, falhas de contato elétrico, ruídos e interrupções de energia, para validar sua confiabilidade e resiliência.
O código-fonte do firmware utilizado no protótipo físico está disponível em src/prototipoWokwi/prog.ino. O código foi desenvolvido utilizando a linguagem Arduino/C++ e possui funções e variáveis com nomes descritivos, além de comentários explicativos que facilitam a compreensão e manutenção do sistema.


| **Imagem**                                                                                         | **Componente**                  | **Quantidade** | **Especificações Técnicas**                                                    | **Função no Sistema**                                                                          | **Conexões/Pinos**                                          |
| -------------------------------------------------------------------------------------------------- | ------------------------------- | -------------- | ------------------------------------------------------------------------------ | ---------------------------------------------------------------------------------------------- | ----------------------------------------------------------- |
| <img src="./assets/esp32.jpg" alt="ESP32 DevKit C v4" width="100">           | **ESP32 DevKit C v4**           | 1              | Microcontrolador com Wi-Fi integrado, 32 bits, 240 MHz                         | Processa os sinais dos sensores, controla as saídas (LCD e LED) e gerencia a comunicação I2C   | Alimentação: 5V e GND                                       |
| <img src="./assets/lcd-16x2-i2c.jpg" alt="Display LCD 16x2 I2C" width="100"> | **Display LCD 16x2 I2C**        | 1              | Display de cristal líquido 16 colunas x 2 linhas, módulo I2C com endereço 0x27 | Exibe mensagens de interface para o usuário (seleção de pista, valores lidos)                  | SDA: GPIO 21, SCL: GPIO 22, VCC: 5V, GND: GND               |
| <img src="./assets/botao.jpeg" alt="Botão Pushbutton Next" width="100">      | **Botão Pushbutton (Next)**     | 1              | Botão táctil momentâneo, normalmente aberto                                    | Permite navegar entre as opções de pista (Paralelepípedo, Terra, Lisa)                         | GPIO 23 (com pull-up interno)                               |
| <img src="./assets/botao.jpeg" alt="Botão Pushbutton Select" width="100">    | **Botão Pushbutton (Select)**   | 1              | Botão táctil momentâneo, normalmente aberto                                    | Confirma a seleção da pista escolhida pelo usuário                                             | GPIO 19 (com pull-up interno)                               |
| <img src="./assets/acelerometro.png" alt="Acelerômetro MPU6050" width="100"> | **Acelerômetro MPU6050**        | 1              | Sensor inercial com acelerômetro e giroscópio de 6 eixos, interface I2C        | Mede acelerações triaxiais do veículo para identificar eventos de Squeak & Rattle              | SDA: GPIO 21, SCL: GPIO 22, VCC: 3.3V, GND: GND             |
| <img src="./assets/piezo.png" alt="Sensor Piezoelétrico" width="100">        | **Sensor Piezoelétrico**        | 4              | Disco piezoelétrico de 20 mm para detecção de vibração                         | Capta vibrações mecânicas convertendo-as em sinal elétrico para análise de força               | Pino analógico: GPIO 34 (ADC), VCC: 3.3V, GND: GND          |
| <img src="./assets/led-vermelho.jpg" alt="LED Vermelho" width="100">         | **LED Vermelho**                | 1              | LED de 5mm, cor vermelha                                                       | Indicador visual que acende quando a amplitude do sensor piezo ultrapassa o limiar configurado | GPIO 25 (através de resistor limitador de corrente)         |
| <img src="./assets/resistor.jpeg" alt="Resistor 1kΩ" width="100">            | **Resistor 1kΩ**                | 1              | Resistor de 1000Ω (1kΩ), tolerância padrão                                     | Limita a corrente que passa pelo LED, protegendo-o contra sobrecarga                           | Conectado em série com o LED no pino 25                     |
| <img src="./assets/breadboard.jpg" alt="Breadboard" width="100">             | **Breadboard**                  | 2              | Protoboard de meia página para montagem do circuito                            | Facilita a conexão e organização dos componentes eletrônicos                                   | -                                                           |
| <img src="./assets/jumpers.jpg" alt="Fios/Jumpers" width="100">              | **Fios/Jumpers**                | Múltiplos      | Cabos jumper macho-macho de diferentes tamanhos                                | Realizam as conexões elétricas entre os componentes                                            | -                                                           |
| Imagem não disponível                                                                              | **Cartão microSD**              | 1              | Cartão microSD Classe 10                                                       | Armazena os registros de vibração coletados durante os testes                                  | Inserido no suporte microSD conectado via SPI               |
| Imagem não disponível                                                                              | **Suporte para cartão microSD** | 1              | Módulo leitor microSD com interface SPI                                        | Permite a leitura e escrita no cartão microSD pelo ESP32                                       | GPIOs 5 (CS), 18 (SCK), 19 (MISO), 23 (MOSI), VCC 3.3V, GND |

Agora que terminamos de listar todos os componentes, é necessário falar como eles se comunicam com os requisitos do nosso projeto, tanto os funcionais (seção 3.3.1) quanto os não funcionais (seção 3.3.2).

**Requisitos Funcionais:**

* RF01: o primeiro requisito refere-se à coleta contínua e simultânea dos dados, que será realizada pelo acelerômetro e pelo piezoelétrico.
* RF02: o segundo requisito refere-se à conexão do módulo IoT com a Internet e o responsável por isso é o ESP32.
* RF03: o terceiro requisito refere-se à transmissão dos dados via MQTT, que será feita pelo broker e pelo serviço do Ubidots.
* RF04: o quarto requisito refere-se à visualização dos dados, e o componente que realiza esse papel é o LCD.
* RF05: o quinto requisito refere-se à aceleração de segurança do acelerômetro, e quem assume esse papel é um LED que acende conforme a aceleração vai aumentando.
* RF06: o sexto requisito refere-se à transmissão dos dados para o banco de dados, essa função é atribuída ao servidor do Ubidots.
* RF07: o sétimo requisito refere-se à visualização dos dados em um dashboard, e novamente quem assume essa função é o Ubidots.

**Requisitos Não Funcionais**

* RNF01: o primeiro requisito refere-se ao armazenamento seguro e local de todos os dados do teste, e quem assume esse papel é o módulo Micro SD de 16 GB.

* RNF02: o segundo requisito refere-se à preservação da integridade e rastreabilidade dos registros (como timestamp e IDs), e quem assume esse papel é o firmware do microcontrolador que estrutura os dados antes da gravação.

* RNF03: o terceiro requisito refere-se à segurança da informação evitando acessos remotos não autorizados, e quem assume esse papel é a arquitetura de transmissão física exclusiva via cartão de memória.

* RNF04: o quarto requisito refere-se à recuperação automática em caso de falhas ou perda de energia, e quem assume esse papel é a rotina de inicialização do software que reinicia a coleta do zero.

* RNF05: o quinto requisito refere-se à portabilidade e parametrização do sistema sem recompilação, e quem assume esse papel é o arquivo de configuração lido pelo dispositivo no início da operação.

* RNF06: o sexto requisito refere-se à limitação de voltagem e amperagem para proteção dos componentes, e quem assume esse papel é o circuito de gerenciamento de energia do hardware.

* RNF07: o sétimo requisito refere-se à conformidade com a LGPD e normas internas da Renault, e quem assume esse papel é a modelagem de dados que restringe a coleta apenas a informações técnicas, excluindo dados pessoais.

Com isso em vista nosso grupo resolveu separar a arquitetura da solução em duas partes: arquitetura da solução física e arquitetura da solução back-end

## Arquitetura da Solução Física:
<br>

<div align="center">

<sub>Figura X: Arquiteura da Solução Física</sub>

<img src="./assets/ArquiteturaDaSoluçãoFisica.jpg">

<sup>Fonte: Material produzido pelo grupo LOGBAIT (2025)</sup>

</div>

**Conexão com o carro (Módulo IoT):**  

* Um módulo IoT é responsável por monitorar os dados gerados pelas vibrações do carro. Este módulo inclui:
  - **Microcontrolador (ESP32):** É responsável pelo gerenciamento da coleta de dados dos sensores e realiza a comunicação sem fio via protocolo MQTT. As leituras são realizadas a cada xx minutos, para a garantia de que nenhum detalhe passe dispercebido.  
  - **Visor LCD:** Mostra as inforações coletadas pelos sensores, como aceleração e a pressão gerada por uma peça além de mostrar a seleção de trajeto.  
  - **Dois botões:** Apartir dele e possível realizar os ajustes ou comandos manuais, como a seleção do tipo de pista e troca das informações exibidas no LCD.
  - **Acelerômetro MPU6050:** É o sensor responsável por medir a acelerção de determinadas peças.
  - **Sensor Piezoelétrico:** É o sensor responsável por captar a pressão gerada por derterminadas peças em outras.

**Comunicação com o servidor em nuvem:**  

* O módulo IoT transmite os dados coletados para um servidor em nuvem por meio de uma conexão wi-fi (sem fio). Para que isso ocorra de forma organizada, é utilizado o protocolo MQTT, gerenciado por um broker MQTT, que garante a comunicação segura e em tempo real entre o hardware e nuvem.

**Usuários e interação via dispositivos:**  

* Aqui os dados do servidor são apresentados aos os usuários em dispositivos como notebooks, celulares e computadores.  
* A presença de um dashboard que trás as informações relevantes de forma clara, permitindo a companhamento contínuo, uma análise aprofundada e decisões baseadas em dados reais e confiáveis.

**Servidor da aplicação web:**  

* O servidor da aplicação web que iremos utilizar é o do Ubidots, que é um vizualizador de dados, assim consolidando os dados enviados pelos hardware e os revelando para os usuários.

**Dashboard:**  

* O dashboard, utilizado do Ubidots, transforma os dados recebidos pelo Iot em gráficos intuitivos, permitindo:  
  - Monitorar as vibrações e a aceleração do carro em tempo real.  
  - Receber alertas, como por exemplo uma vibração anormal no carro.  
  - Escolha dos materiais de um forma mais precisa, pois com o dashboard é possível analisar os dados e chegar a conclusões de forma simplificada.

## Arquitetura da Solução Back-end:
<br>

<div align="center">

<sub>Figura X: Arquiteura da Solução Back-end</sub>

<img src="./assets/ArquiteturaDaSoluçãoBack.jpg">

<sup>Fonte: Material produzido pelo grupo LOGBAIT (2025)</sup>

</div>

**Cliente MQTT:**

* O cliente MQTT, integrado ao ESP32, se conecta ao broker para enviar e receber mensagens. Ele é responsável pela transmissão dos dados coletados pelos sensores para o servidor e devido a isso pode opera por comandos.

**Broker MQTT:**

* O broker MQTT é o intermediário, garantindo a troca eficiente das mensagens entre os dispositivos IoT e o servidor backend.

**Servidor Backend:**

* O servidor que iremos utilizar é o do Ubidots, que é um serviço em nuvem (cloud IoT) que permite o envio de dados dos seus dispositivos e transformá-los em dashboards, alertas e automações sem precisar criar toda a infraestrutura do zero.

**Banco de Dados:**

* Utilizando uma plataforma (ainda a ser definida), iremos criar o nosso banco de dados que irá armazenar todas as informações em tempo real e históricos coletadas pelo nosso dispositivo, permitindo consultas rápidas e análises detalhadas.

**Dashboard:**

* O dashboard irá exibir as informações de forma intuitiva e interativa, permitindo a análise e a interpretação dos dados de forma simples e prática.

#### Vídeo Apresentando a Arquitetura

Nesse vídeo apresentamos a nossa arquitetura, explicando como ela foi planejada e como se aplica em conjunto dos requsitos funcionais e não funcionais. Clique [aqui para assistir](https://drive.google.com/file/d/19MiQ18kpkcXSMQAwfGkd1FiAs-BQ_jyW/view?usp=sharing)

### 3.3.4. Arquitetura do Protótipo(sprint 4)

A visão Tecnológica (Technology Viewpoint) consiste na definição das tecnologias adotadas, plataformas de computação, ferramentas de visualização de dados (dashboards), garantindo a viabilidade técnica da solução. Dentro das nossas tecnologias estão o arduino, wifi, broker mqtt e um banco de dados persistente armazenados tanto no device quanto na nuvem.

## Arquitetura do protótipo (diagrama em blocos):
<img src="./assets/diagramaUML.png">

## Diagrama de sequência: 

// Fase de Configuração Inicial
ESP32 -> ESP32: setup()
ESP32 -> Serial: Serial.begin(115200)
ESP32 -> LCD: init() e backlight()
ESP32 -> WiFi: WiFi.begin(ssid, password)
ESP32 -> Ubidots: setCallback(callback)
ESP32 -> Ubidots: setup()
ESP32 -> Acelerometro: iniciar()
ESP32 -> Buzzer: tone() // Em caso de erro no MPU

// Loop principal de execução
loop {
    // --- Bloco 1: Gerenciamento de Conexão e Menu ---
    ESP32 -> Button: read(BTN_WIFI) // Verifica se o botão de WiFi foi pressionado
    ESP32 -> WiFi: status() // Verifica o status da conexão
    ESP32 -> Ubidots: reconnect() // Reconecta ao Ubidots se necessário

    // --- Bloco 2: Lógica de Seleção de Pista ---
    alt (!pistaSelecionada)
        ESP32 -> Button: read(BTN_NEXT)
        ESP32 -> LCD: mostrarPista(pistaAtual)

        ESP32 -> Button: read(BTN_SELECT)
        ESP32 -> LCD: mostrarPistaSelecionada(pistaAtual)
    end

    // --- Bloco 3: Leitura e Envio de Dados ---
    alt (pistaSelecionada)
        // Alterna a visualização no LCD
        ESP32 -> Button: read(BTN_NEXT)

        // Lê os sensores
        ESP32 -> Acelerometro: ler()
        ESP32 <- Acelerometro: Retorna valores (x, y, z)
        ESP32 -> Piezo: readAnalog(piezoPin)
        ESP32 <- Piezo: Retorna valor (int)

        // Mostra os valores no LCD
        ESP32 -> LCD: mostrarValoresAcelerometro() ou mostrarPiezo()

        // Envia os dados para a nuvem
        ESP32 -> Ubidots: add("Piezo", piezoValue)
        ESP32 -> Ubidots: add("Acelerometro", mag)
        ESP32 -> Ubidots: publish("espg5")
    end} 
## Vídeo de explicação sobre a arquitetura do protótipo físico: 
(https://youtu.be/fRKBfCrH9AA)

## Tabela com os componentes : 

| **Imagem**                                                                                         | **Componente**                  | **Quantidade** | **Especificações Técnicas**                                                    | **Função no Sistema**                                                                          | **Conexões/Pinos**                                          |
| -------------------------------------------------------------------------------------------------- | ------------------------------- | -------------- | ------------------------------------------------------------------------------ | ---------------------------------------------------------------------------------------------- | ----------------------------------------------------------- |
| <img src="./assets/esp32.jpg" alt="ESP32 DevKit C v4" width="100">           | **ESP32 DevKit C v4**           | 1              | Microcontrolador com Wi-Fi integrado, 32 bits, 240 MHz                         | Processa os sinais dos sensores, controla as saídas (LCD e LED) e gerencia a comunicação I2C   | Alimentação: 5V e GND                                       |
| <img src="./assets/lcd-16x2-i2c.jpg" alt="Display LCD 16x2 I2C" width="100"> | **Display LCD 16x2 I2C**        | 1              | Display de cristal líquido 16 colunas x 2 linhas, módulo I2C com endereço 0x27 | Exibe mensagens de interface para o usuário (seleção de pista, valores lidos)                  | SDA: GPIO 21, SCL: GPIO 22, VCC: 5V, GND: GND               |
| <img src="./assets/botao.jpeg" alt="Botão Pushbutton Next" width="100">      | **Botão Pushbutton (Next)**     | 1              | Botão táctil momentâneo, normalmente aberto                                    | Permite navegar entre as opções de pista (Paralelepípedo, Terra, Lisa)                         | GPIO 23 (com pull-up interno)                               |
| <img src="./assets/botao.jpeg" alt="Botão Pushbutton Select" width="100">    | **Botão Pushbutton (Select)**   | 1              | Botão táctil momentâneo, normalmente aberto                                    | Confirma a seleção da pista escolhida pelo usuário                                             | GPIO 19 (com pull-up interno)                               |
| <img src="./assets/acelerometro.png" alt="Acelerômetro MPU6050" width="100"> | **Acelerômetro MPU6050**        | 1              | Sensor inercial com acelerômetro e giroscópio de 6 eixos, interface I2C        | Mede acelerações triaxiais do veículo para identificar eventos de Squeak & Rattle              | SDA: GPIO 21, SCL: GPIO 22, VCC: 3.3V, GND: GND             |
| <img src="./assets/piezo.png" alt="Sensor Piezoelétrico" width="100">        | **Sensor Piezoelétrico**        | 4              | Disco piezoelétrico de 20 mm para detecção de vibração                         | Capta vibrações mecânicas convertendo-as em sinal elétrico para análise de força               | Pino analógico: GPIO 34 (ADC), VCC: 3.3V, GND: GND          |
| <img src="./assets/led-vermelho.jpg" alt="LED Vermelho" width="100">         | **LED Vermelho**                | 1              | LED de 5mm, cor vermelha                                                       | Indicador visual que acende quando a amplitude do sensor piezo ultrapassa o limiar configurado | GPIO 25 (através de resistor limitador de corrente)         |
| <img src="./assets/resistor.jpeg" alt="Resistor 1kΩ" width="100">            | **Resistor 1kΩ**                | 1              | Resistor de 1000Ω (1kΩ), tolerância padrão                                     | Limita a corrente que passa pelo LED, protegendo-o contra sobrecarga                           | Conectado em série com o LED no pino 25                     |
| <img src="./assets/breadboard.jpg" alt="Breadboard" width="100">             | **Breadboard**                  | 2              | Protoboard de meia página para montagem do circuito                            | Facilita a conexão e organização dos componentes eletrônicos                                   | -                                                           |
| <img src="./assets/jumpers.jpg" alt="Fios/Jumpers" width="100">              | **Fios/Jumpers**                | Múltiplos      | Cabos jumper macho-macho de diferentes tamanhos                                | Realizam as conexões elétricas entre os componentes                                            | -                                                           |
|                                                                               | **Cartão microSD**              | 1              | Cartão microSD Classe 10                                                       | Armazena os registros de vibração coletados durante os testes                                  | Inserido no suporte microSD conectado via SPI               |
|                                                                             | **Suporte para cartão microSD** | 1              | Módulo leitor microSD com interface SPI                                        | Permite a leitura e escrita no cartão microSD pelo ESP32                                       | GPIOs 5 (CS), 18 (SCK), 19 (MISO), 23 (MOSI), VCC 3.3V, GND |

### 3.3.5. Arquitetura Refinada da Solução (sprint 5)

Essa sessão existe para melhorar a 3.3.3, portanto dessa forma irei mencionar e explicar as mudanças que ocorreram de uma sessão para a outra. Na sessão 3.3.3 o que fizemos foi um infográfico da solução. Diferentemente da 3.3.5 que iremos apresentar é um diagrama UML. 
Diagrama UML (Unified Modeling Language) é uma linguagem padronizada de modelagem visual que permite representar estruturas, comportamentos e interações de sistemas complexos por meio de diversos tipos de diagramas, como de classes, sequências e casos de uso, facilitando a comunicação entre stakeholders e o desenvolvimento de software. Essa abordagem é especialmente relevante para explicar soluções IoT, pois lida com a heterogeneidade de componentes físicos e virtuais, promovendo a integração de sensores, redes e aplicações em uma visão unificada, o que auxilia no design, análise e resolução de desafios em ambientes conectados (GELLER; MENESES, 2021).

<br>

<div align="center">

<sub>Figura X: Diagrama UML da Solção</sub>

<img src="./assets/diagramaDaSolucaoUML.png">

<sup>Fonte: Material produzido pelo grupo LOGBAIT (2025)</sup>

</div>

O sistema inicia com o ESP32 atuando como controlador central, iniciando periféricos e conexões. Em seguida, entra em um loop infinito onde verifica conexões, lê entradas de usuário (botões), coleta dados de sensores, exibe informações no LCD e publica dados na nuvem via Ubidots. Isso permite um monitoramento em tempo real, com lógica condicional para gerenciamento de WiFi e seleção de tipos de pistas.
Fase de Setup (Inicialização)
O ESP32 inicia a comunicação serial (Serial.begin a 115200 bps) para depuração ou logs.
Inicializa o LCD com backlight para exibição visual.
Conecta ao WiFi usando credenciais (ssid e password).
Configura um callback no Ubidots (plataforma IoT para dados) e realiza o setup completo.
Inicializa o acelerômetro; se houver erro (ex.: no MPU), ativa um tom no buzzer para alertar.
Finaliza a conexão com Ubidots, preparando o sistema para operação.
Essa fase garante que todos os componentes estejam prontos antes do loop principal, evitando falhas durante a execução.
Loop Principal (Execução Contínua)
O loop roda indefinidamente, processando entradas e saídas em sequência:
Lê o botão BTN_WIFI para verificar ações relacionadas à rede.
Verifica o status do WiFi:
Se não conectado, tenta reconectar.
Se conectado, exibe o status no LCD.
Condicional para "pista selecionada" (possivelmente seleção de modo de teste):
Se sim, lê botões BTN_NEXT e BTN_SELECT, e exibe a pista atual e selecionada no LCD.
Se não, permite navegação livre lendo apenas BTN_NEXT.
Lê valores do acelerômetro (x, y, z para vibrações).
Lê o valor analógico do sensor piezoelétrico (para detecção de ruídos).
Exibe os valores lidos no LCD (mostraValores ou mostrarPiezo).
Adiciona os dados do piezo e acelerômetro ao Ubidots.
Publica os dados acumulados via tag no Ubidots para armazenamento e análise remota.
Essa estrutura promove robustez, com verificações condicionais para lidar com estados variáveis como conexão WiFi ou seleção de modos, e integração IoT para envio de dados em tempo real. No contexto do nosso projeto com a Renault, isso modela uma solução de fácil depuração, usabilidade e escalabilidade.
Além do diagrama é necessário listar mais uma vez os componentes utilizados em nosso projeto, dessa vez de forma definitiva.
| **Imagem**                                                                                         | **Componente**                  | **Quantidade** | **Especificações Técnicas**                                                    | **Função no Sistema**                                                                          | **Conexões/Pinos**                                          |
| -------------------------------------------------------------------------------------------------- | ------------------------------- | -------------- | ------------------------------------------------------------------------------ | ---------------------------------------------------------------------------------------------- | ----------------------------------------------------------- |
| <img src="./assets/esp32.jpg" alt="ESP32 DevKit C v4" width="100">           | **ESP32 DevKit C v4**           | 1              | Microcontrolador com Wi-Fi integrado, 32 bits, 240 MHz                         | Processa os sinais dos sensores, controla as saídas (LCD e LED) e gerencia a comunicação I2C   | Alimentação: 5V e GND                                       |
| <img src="./assets/lcd-16x2-i2c.jpg" alt="Display LCD 16x2 I2C" width="100"> | **Display LCD 16x2 I2C**        | 1              | Display de cristal líquido 16 colunas x 2 linhas, módulo I2C com endereço 0x27 | Exibe mensagens de interface para o usuário (seleção de pista, valores lidos)                  | SDA: GPIO 21, SCL: GPIO 22, VCC: 5V, GND: GND               |
| <img src="./assets/botao.jpeg" alt="Botão Pushbutton Next" width="100">      | **Botão Pushbutton (Next)**     | 1              | Botão táctil momentâneo, normalmente aberto                                    | Permite navegar entre as opções de pista (Paralelepípedo, Terra, Lisa)                         | GPIO 23 (com pull-up interno)                               |
| <img src="./assets/botao.jpeg" alt="Botão Pushbutton Select" width="100">    | **Botão Pushbutton (Select)**   | 1              | Botão táctil momentâneo, normalmente aberto                                    | Confirma a seleção da pista escolhida pelo usuário                                             | GPIO 19 (com pull-up interno)                               |
| <img src="./assets/botao.jpeg" alt="Botão Pushbutton Wi-fi" width="100">      | **Botão Pushbutton (Wi-fi)**     | 1              | Botão táctil momentâneo, normalmente aberto                                    | Ao apertá lo o ESP32 tentará conectar se com o wi-fi  	                        | GPIO 16 (com pull-up interno)                               |
| <img src="./assets/acelerometro.png" alt="Acelerômetro MPU6050" width="100"> | **Acelerômetro MPU6050**        | 1              | Sensor inercial com acelerômetro e giroscópio de 6 eixos, interface I2C        | Mede acelerações triaxiais do veículo para identificar eventos de Squeak & Rattle              | SDA: GPIO 21, SCL: GPIO 22, VCC: 3.3V, GND: GND             |
| <img src="./assets/piezo.png" alt="Sensor Piezoelétrico" width="100">        | **Sensor Piezoelétrico**        | 4              | Disco piezoelétrico de 20 mm para detecção de vibração                         | Capta vibrações mecânicas convertendo-as em sinal elétrico para análise de força               | Pino analógico: GPIO 34 (ADC), VCC: 3.3V, GND: GND          |
| <img src="./assets/led-vermelho.jpg" alt="LED Vermelho" width="100">         | **LED Vermelho**                | 1              | LED de 5mm, cor vermelha                                                       | Indicador visual que acende enquanto a pista não está selecionada | GPIO 27 (através de resistor limitador de corrente)         |
| <img src="./assets/led-verde.jpg" alt="LED Verde" width="100">         | **LED Verde**                | 1              | LED de 5mm, cor verde                                                       | Indicador visual que acende enquanto a pista está selecionada | GPIO 26 (através de resistor limitador de corrente)         |
| <img src="./assets/led-azul.jpg" alt="LED Azul" width="100">         | **LED Azul**                | 1              | LED de 5mm, cor azul                                                       | Indicador visual que acende quando os dados captados pelo piezo são coletados pelo ESP32 | GPIO 18 (através de resistor limitador de corrente)         |
| <img src="./assets/led-amarelo.jpg" alt="LED Amarelo" width="100">         | **LED Amarelo**                | 1              | LED de 5mm, cor vermelha                                                       | Indicador visual que acende enquanto o wifi não está conectado e pisca enquanto a conexão está tentando ser feita | GPIO 17 (através de resistor limitador de corrente)         |
| <img src="./assets/resistor.jpeg" alt="Resistor 1kΩ" width="100">            | **Resistor**                | 1              | Resistor de 1000Ω (1kΩ), tolerância padrão                                     | Limita a corrente que passa pelo LED, protegendo-o contra sobrecarga                           | Conectado em série com o LED no pino 25                     |
| <img src="./assets/breadboard.jpg" alt="Breadboard" width="100">             | **Breadboard**                  | 2              | Protoboard de meia página para montagem do circuito                            | Facilita a conexão e organização dos componentes eletrônicos                                   | -                                                           |
| <img src="./assets/jumpers.jpg" alt="Fios/Jumpers" width="100">              | **Fios/Jumpers**                | Múltiplos      | Cabos jumper macho-macho de diferentes tamanhos                                | Realizam as conexões elétricas entre os componentes                                            | -                                                           |
| <img src="./assets/cartao-microSD.jpg" alt="Cartão MicroSD" width="100">                                                                             | **Cartão microSD**              | 1              | Cartão microSD Classe 10                                                       | Armazena os registros de vibração coletados durante os testes                                  | Inserido no suporte microSD conectado via SPI               |
| <img src="./assets/leitor-microSD.jpg" alt="Leitor de MicroSD" width="100">                                                                         | **Suporte para cartão microSD** | 1              | Módulo leitor microSD com interface SPI                                        | Permite a leitura e escrita no cartão microSD pelo ESP32                                       | GPIOs 5 (CS), 18 (SCK), 19 (MISO), 23 (MOSI), VCC 3.3V, GND |


E por fim depois de listar todos os componentes, pela última vez, é necessário falar como eles se comunicam com os requisitos do nosso projeto, tanto os funcionais (seção 3.3.1) quanto os não funcionais (seção 3.3.2).


**Requisitos Funcionais:**


* RF01: o primeiro requisito refere-se à coleta contínua e simultânea dos dados, que será realizada pelo acelerômetro e pelo piezoelétrico.

* RF02: o segundo requisito refere-se à conexão do módulo IoT com a Internet e o responsável por isso é o ESP32.

* RF03: o terceiro requisito refere-se à transmissão dos dados via MQTT, que será feita pelo broker e pelo serviço do Ubidots.

* RF04: o quarto requisito refere-se à visualização dos dados, e o componente que realiza esse papel é o LCD.

* RF05: o quinto requisito refere-se à aceleração de segurança do acelerômetro, e quem assume esse papel é um LED que acende conforme a aceleração vai aumentando.

* RF06: o sexto requisito refere-se à transmissão dos dados para o banco de dados, essa função é atribuída ao servidor do Ubidots.

* RF07: o sétimo requisito refere-se à visualização dos dados em um dashboard, e novamente quem assume essa função é o Ubidots.


**Requisitos Não Funcionais**


* RNF01: o primeiro requisito refere-se ao armazenamento seguro e local de todos os dados do teste, e quem assume esse papel é o módulo Micro SD.


* RNF02: o segundo requisito refere-se à preservação da integridade e rastreabilidade dos registros (como timestamp e IDs), e quem assume esse papel é o firmware do microcontrolador que estrutura os dados antes da gravação.


* RNF03: o terceiro requisito refere-se à segurança da informação evitando acessos remotos não autorizados, e quem assume esse papel é a arquitetura de transmissão física exclusiva via cartão de memória.


* RNF04: o quarto requisito refere-se à recuperação automática em caso de falhas ou perda de energia, e quem assume esse papel é a rotina de inicialização do software que reinicia a coleta do zero.


* RNF05: o quinto requisito refere-se à portabilidade e parametrização do sistema sem recompilação, e quem assume esse papel é o arquivo de configuração lido pelo dispositivo no início da operação.


* RNF06: o sexto requisito refere-se à limitação de voltagem e amperagem para proteção dos componentes, e quem assume esse papel é o circuito de gerenciamento de energia do hardware.


* RNF07: o sétimo requisito refere-se à conformidade com a LGPD e normas internas da Renault, e quem assume esse papel é a modelagem de dados que restringe a coleta apenas a informações técnicas, excluindo dados pessoais.

#### Vídeo Apresentando a Arquitetura

E para finalizar, novamente um vídeo explicativo sobre a arquitetura.
Nesse vídeo apresentamos a nossa arquitetura, explicando como ela foi planejada e como se aplica em conjunto dos requisitos funcionais e não funcionais. Clique [aqui para assistir](https://youtu.be/gOJrdD9JdIQ?si=QiBCkuxrxByLKa2r)

## 3.4. Resultados

_Nesta seção, detalhe os resultados obtidos com a implementação, de acordo com o disposto nas subseções._

### 3.4.1. Protótipo Inicial do Projeto usando o Simulador Wokwi (sprint 1)

Veja aqui o [protótipo dentro do simulador do Wokwi](https://wokwi.com/projects/446911301424033793).

O protótipo digital replica a arquitetura mínima da solução: um ESP32 DevKit C faz a leitura analógica do potenciômetro (que representa o sensor piezoelétrico planejado), controla um LED de alerta e exibe as informações em um display LCD 16x2 via barramento I2C. Dois botões liberam a navegação entre diferentes tipos de pista (paralelepípedo, terra e lisa) e alternam a visualização de dados. Um módulo MPU6050 fornece leituras de aceleração que simulam a vibração de pista no mundo real.

O código implementa uma lógica de detecção de vibrações baseada em limiar: valores do potenciômetro acima de `2000` sinalizam que a amplitude está fora da faixa segura, acendendo o LED de alerta. Quando a pista é confirmada, o display alterna entre a identificação da pista escolhida e as leituras de aceleração (vetor XYZ e magnitude calculada), permitindo validar rapidamente o comportamento do algoritmo e os fluxos de interação dos botões.

Para validar o comportamento, executamos os testes abaixo diretamente no simulador. Eles cobrem a transição do LED de alerta, a navegação entre pistas, a alternância de modos de exibição e o retorno ao estado inicial.

---

### Situações de Teste no Simulador

| #   | Bloco                              | Componente de entrada    | Leitura da entrada           | Componente de saída | Leitura da saída                              | Descrição                                                                                                          |
| --- | ---------------------------------- | ------------------------ | ---------------------------- | ------------------- | --------------------------------------------- | ------------------------------------------------------------------------------------------------------------------ |
| 01  | Monitoramento de vibração simulada | Potenciômetro            | Valor < 2000                 | LED vermelho        | Desligado                                     | Potenciômetro abaixo do limiar mantém o LED desligado, indicando vibração dentro da faixa segura.                  |
| 02  | Monitoramento de vibração simulada | Potenciômetro            | Valor ≥ 2000                 | LED vermelho        | Acesso                                        | Limiar ultrapassado ativa o LED em tempo real, validando o alerta de vibração acentuada.                           |
| 03  | Seleção de pista                   | Botão `NEXT` (GPIO 23)   | Pulso LOW com pista não fixa | LCD 16x2            | Atualiza linha inferior com próxima pista     | Cada acionamento avança ciclicamente entre paralelepípedo, terra e lisa, confirmando a navegação dos cenários.     |
| 04  | Alternância de visualização        | Botão `SELECT` (GPIO 19) | Pulso LOW com pista fixa     | LCD 16x2            | Alterna entre pista e leitura do acelerômetro | Seleção confirmada permite alternar entre o nome da pista e as leituras XYZ/magnitude, testando o menu contextual. |
| 05  | Retorno ao modo de seleção         | Botões `NEXT` + `SELECT` | Ambos em LOW > 200 ms        | LCD 16x2            | Reinicia mensagem “Seleção de pista”          | Pressionar ambos os botões reinicia o fluxo, mostrando que o reset de contexto está funcionando no simulador.      |

### 3.4.2. Protótipo Físico do Projeto (offline) (sprint 2)

O protótipo físico consiste em um microcontrolador (aparentemente um ESP32), montado em protoboard, conectado a múltiplos sensores e atuadores. A interação do usuário é feita por botões e a saída principal de dados é um display LCD 16x2.

**Legenda de Componentes:**

- **[E1]** `Botão_Select/Next` (Botão à direita na protoboard)
- **[E2]** `Botão_Return/Back` (Botão à esquerda na protoboard)
- **[E3]** Sensor MPU-6050 (Giroscópio/Acelerômetro)
- **[E4]** Sensor Piezo (Sensor de vibração/batida)
- **[E5]** Alimentação USB (Conector de energia da placa)
- **[S1]** Display LCD 16x2 (com módulo I2C)

---

**Figura 1: Vista Geral do Protótipo em Funcionamento**

**Descrição:** Protótipo completo montado. O Display [S1] exibe o menu principal. Os Botões [E1] e [E2] estão visíveis para navegação.

**Figura 2: Detalhe dos Sensores e Display**

**Descrição:** Detalhe do Sensor Piezo [E4] sendo posicionado e do Display [S1] mostrando a tela "Piezo leitura".

---

#### 2. Tabela de Casos de Teste (Entrada/Saída)

| ID do Teste | Descrição do Teste (Regra de Negócio/UX)                 | Tipo de Teste    | Entrada (Leitura)                                                                  | Saída Esperada (Escrita)                                                                                          |
| :---------- | :------------------------------------------------------- | :--------------- | :--------------------------------------------------------------------------------- | :---------------------------------------------------------------------------------------------------------------- |
| **CT-001**  | **(Sucesso)** Inicialização do Sistema (Power Cycle)     | Sucesso          | Conectar [E5] (Alimentação USB)                                                    | **[S1]** deve ligar, exibir tela de boot e carregar o menu principal.                                             |
| **CT-002**  | **(Sucesso)** Leitura do Sensor MPU-6050                 | Sucesso          | 1. Pressionar [E1] no Menu.<br>2. Movimentar [E3].<br>3. Pressionar [E2].          | 1. **[S1]** exibe tela de leitura.<br>2. Valores no **[S1]** mudam em tempo real.<br>3. **[S1]** retorna ao menu. |
| **CT-003**  | **(Sucesso)** Leitura do Sensor Piezo                    | Sucesso          | 1. Navegar para "Piezo leitura".<br>2. Tocar/Bater no [E4].<br>3. Pressionar [E2]. | 1. **[S1]** exibe "Piezo leitura: 0".<br>2. **[S1]** exibe valor da batida.<br>3. **[S1]** retorna ao menu.       |
| **CT-004**  | **(Falha Hardware)** Simulação de mau contato no Display | Falha (Hardware) | Movimentar fisicamente o conector I2C do **[S1]**.                                 | **[S1]** deve apresentar instabilidade, piscar ou exibir caracteres corrompidos.                                  |
| **CT-005**  | **(Falha UX)** Teste de navegação (Botão Voltar)         | Falha (UX)       | 1. Estar na tela do Modo 1 (MPU-6050).<br>2. Pressionar [E2] (Botão Voltar).       | O sistema deve retornar ao Menu Principal ("Escolha: Paralelepipedo").                                            |

---

#### 3. Descrições dos Testes Realizados (Resultados)

**Teste: CT-001 (Inicialização do Sistema)**

- **Vídeo de Evidência:** [Link para Vídeo CT-001](assets/TesteForcaErro.mp4)
- **Descrição:** O cabo de alimentação [E5] foi desconectado e reconectado para testar o ciclo de boot do protótipo.
- **Resultado:** O display [S1] ligou (00:11), exibiu a mensagem de boot "ESP-xxxx OK!" (00:12) e, em seguida, carregou corretamente o menu principal "Escolha: Paralelepipedo" (00:13).
- **Status:** **PASSOU**. O sistema inicializa conforme o esperado.

**Teste: CT-002 (Leitura do Sensor MPU-6050)**

- **Vídeo de Evidência:** [Link para Vídeo CT-002](assets/TesteAcelerometro.mp4)
- **Descrição:** No menu principal, o botão [E1] foi pressionado para entrar no modo "Paralelepipedo". O sensor [E3] foi movimentado.
- **Resultado:** O display [S1] mudou para a tela de leitura `X: Y: Z: M:` (00:03). Os valores nos eixos mudaram dinamicamente em tempo real conforme o sensor [E3] era movido (00:05-00:10). Ao pressionar o botão [E2] (00:13), o sistema retornou ao menu principal (00:14).
- **Status:** **PASSOU**. A leitura do sensor e a navegação de entrada/saída do modo funcionaram.

**Teste: CT-003 (Leitura do Sensor Piezo)**

- **Vídeo de Evidência:** [Link para Vídeo CT-003](assets/TestePiezoEletronico.mp4)
- **Descrição:** O sistema foi navegado até a tela "Piezo leitura". O sensor [E4] foi tocado (batido) múltiplas vezes para gerar dados.
- **Resultado:** O display [S1] exibiu "Piezo leitura: 0" (00:01). A cada batida no sensor [E4], o display atualizou com o valor da leitura (ex: "171", "92", "441") (00:07-00:19). Ao pressionar o botão [E2] (00:20), o sistema retornou ao menu principal (00:22).
- **Status:** **PASSOU**. A leitura do sensor e a navegação funcionaram.

**Teste: CT-004 (Simulação de mau contato no Display)**

- **Vídeo de Evidência:** [Link para Vídeo CT-004](assets/TesteLCD.mp4)
- **Descrição:** O conector do módulo I2C do display [S1] foi fisicamente movimentado para simular uma falha de conexão (mau contato ou curto-circuito).
- **Resultado:** O display [S1] imediatamente apresentou falha catastrófica. Ele piscou, exibiu caracteres corrompidos ("lixo") e ficou ilegível (00:01-00:19). O áudio (00:27-00:32) confirma a percepção de um curto-circuito.
- **Status:** **PASSOU (Teste de Falha)**. O teste _provou_ com sucesso que uma falha de hardware na conexão do display é um ponto crítico que causa instabilidade total no sistema.

| **#** | **Descrição**                                    | **Pré-condição**                  | **Procedimento de teste**                                                                                                 | **Pós-condição/Resultado esperado**                                                                         | **Observações** (opcional) |
| ----- | ------------------------------------------------ | --------------------------------- | ------------------------------------------------------------------------------------------------------------------------- | ----------------------------------------------------------------------------------------------------------- | -------------------------- |
| 01    | ex. Verificação de conexão de rede bem-sucedida. | ex. O dispositivo está desligado. | ex. Ligue o dispositivo, aguarde alguns segundos e verifique se ele estabelece uma conexão bem-sucedida com a rede Wi-Fi. | ex. O LED verde indicador de conexão acende de forma contínua, sinalizando uma conexão bem-sucedida à rede. |

### 3.4.3. Protótipo do Projeto com MQTT e I2C (sprint 3)

O protótipo físico integra comunicação MQTT com a plataforma Ubidots para transmissão de dados em tempo real, mantendo todas as funcionalidades locais do sistema. O ESP32 estabelece conexão WiFi e publica periodicamente (a cada 3 segundos) a magnitude do acelerômetro e o valor do sensor piezoelétrico no dashboard Ubidots. O display LCD 16x2 continua operando via I2C para interface local, permitindo seleção de pista e visualização de dados do acelerômetro. O LED de alerta permanece ativo quando o valor do piezo ultrapassa o limiar de 2000, indicando vibração acentuada.

**Figura 1: Protótipo Físico com Display LCD**

![Protótipo Físico LCD](assets/prototipo-fisico-lcd.jpeg)

**Descrição:** Vista do protótipo físico em funcionamento. O Display [S1] exibe informações do sistema. Os sensores [E3] e [E4] estão conectados e operacionais. O sistema está conectado à rede WiFi [C1] para transmissão de dados via MQTT.

---

#### Tabela de Situações de Teste

| **#** | **Configuração do ambiente**                                                                      | **Ação do usuário**                                                      | **Resposta esperada do sistema**                                                                                                                                                    |
| ----- | ------------------------------------------------------------------------------------------------- | ------------------------------------------------------------------------ | ----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| 01    | ESP32 ligado, WiFi disponível ("Inteli.Iot"), Ubidots configurado com dispositivo "esp32_t15_gp5" | Conectar alimentação [E5] e aguardar inicialização                       | Sistema conecta ao WiFi [C1], inicializa MPU6050 [E3], exibe "MPU6050 OK!" no [S1], depois "Selecao de pista" e mostra primeira pista. LED [S2] desligado se piezo [E4] < 2000.     |
| 02    | Sistema inicializado e conectado ao WiFi [C1], Ubidots operacional                                | Aguardar 3 segundos após inicialização                                   | Sistema publica automaticamente no Ubidots [C2] os valores de magnitude do acelerômetro e do piezo. Dashboard atualiza com dados do dispositivo "esp32_t15_gp5".                    |
| 03    | Sistema em modo de seleção de pista, [S1] exibindo "Escolha: Paralelepípedo"                      | Pressionar botão [E1] (NEXT) uma vez                                     | [S1] atualiza para exibir "Escolha: Terra" (próxima pista na sequência).                                                                                                            |
| 04    | Sistema em modo de seleção de pista, [S1] exibindo "Escolha: Lisa"                                | Pressionar botão [E1] (NEXT) uma vez                                     | [S1] atualiza para exibir "Escolha: Paralelepípedo" (ciclo completo, retorna ao início).                                                                                            |
| 05    | Sistema em modo de seleção de pista, qualquer pista visível                                       | Pressionar botão [E2] (SELECT) uma vez                                   | Sistema confirma seleção da pista, [S1] exibe "Pista: [nome da pista selecionada]" e atualiza a cada 500ms.                                                                         |
| 06    | Pista selecionada, [S1] exibindo "Pista: Paralelepípedo"                                          | Pressionar botão [E2] (SELECT) uma vez                                   | [S1] alterna para exibir valores do acelerômetro: "X: [valor] Y: [valor]" na primeira linha e "Z: [valor] M: [magnitude]" na segunda linha, atualizando a cada 200ms.               |
| 07    | Sistema exibindo valores do acelerômetro, sensor [E3] operacional                                 | Movimentar fisicamente o sensor [E3]                                     | [S1] atualiza valores X, Y, Z e magnitude em tempo real conforme o movimento. Valores são publicados no Ubidots [C2] a cada 3 segundos.                                             |
| 08    | Sistema operacional, sensor piezo [E4] conectado                                                  | Tocar ou bater no sensor [E4] com força moderada (valor < 2000)          | LED [S2] permanece desligado. Valor do piezo é lido e publicado no Ubidots [C2] a cada 3 segundos.                                                                                  |
| 09    | Sistema operacional, sensor piezo [E4] conectado                                                  | Tocar ou bater no sensor [E4] com força acentuada (valor ≥ 2000)         | LED [S2] acende imediatamente indicando vibração acima do limiar. Valor do piezo é publicado no Ubidots [C2] a cada 3 segundos.                                                     |
| 10    | Pista selecionada, sistema em modo de visualização (pista ou acelerômetro)                        | Pressionar simultaneamente botões [E1] e [E2] por mais de 200ms          | Sistema retorna ao modo de seleção de pista, [S1] exibe "Selecao de pista" e mostra a pista atual.                                                                                  |
| 11    | Sistema inicializado, WiFi [C1] disponível e conectado                                            | Aguardar operação normal do sistema por período prolongado               | Sistema mantém conexão WiFi [C1], publica dados no Ubidots [C2] a cada 3 segundos de forma contínua. Dashboard mostra histórico de dados de acelerômetro e piezo.                   |
| 12    | Sistema operacional, WiFi [C1] disponível                                                         | Desconectar temporariamente o WiFi [C1] ou desligar roteador             | Sistema detecta perda de conexão, tenta reconectar automaticamente via `ubidots.reconnect()`. Dados locais continuam sendo coletados e exibidos no [S1].                            |
| 13    | Sistema operacional, WiFi [C1] reconectado após falha                                             | Aguardar reconexão automática                                            | Sistema restabelece conexão com Ubidots [C2] e retoma publicação de dados. Dashboard volta a receber atualizações.                                                                  |
| 14    | Sistema inicializado, sensor MPU6050 [E3] desconectado ou com falha                               | Tentar inicializar o sistema                                             | [S1] exibe "Erro MPU6050!" e sistema entra em loop infinito, impedindo operação. Sistema não inicia completamente.                                                                  |
| 15    | Sistema operacional, conexão I2C do display [S1] com mau contato                                  | Operar sistema normalmente                                               | [S1] apresenta instabilidade, pisca, exibe caracteres corrompidos ou fica sem resposta. Dados continuam sendo coletados e publicados no Ubidots [C2] mesmo com falha no display.    |
| 16    | Sistema operacional, botão [E1] ou [E2] com mau contato                                           | Tentar pressionar botão com falha                                        | Sistema não responde à ação do usuário. Navegação entre pistas ou alternância de visualização não funciona. Debounce de 200ms pode mascarar leituras intermitentes.                 |
| 17    | Sistema operacional, Ubidots [C2] temporariamente indisponível                                    | Operar sistema normalmente                                               | Sistema tenta publicar dados mas falha silenciosamente. Dados locais continuam sendo coletados e exibidos no [S1]. Sistema tenta reconectar na próxima iteração do loop.            |
| 18    | Sistema em modo de visualização de acelerômetro, sensor [E3] estável                              | Aguardar sem movimentar o sensor                                         | [S1] exibe valores constantes de X, Y, Z e magnitude. Valores são publicados no Ubidots [C2] a cada 3 segundos, mostrando estabilidade no dashboard.                                |
| 19    | Sistema operacional, múltiplas pistas selecionadas sequencialmente                                | Navegar entre pistas usando [E1] e selecionar diferentes pistas com [E2] | [S1] atualiza corretamente mostrando cada pista selecionada. Sistema mantém estado da última pista selecionada ao alternar visualizações.                                           |
| 20    | Sistema operacional, piezo [E4] com valores variando rapidamente                                  | Aplicar vibrações rápidas e variadas no sensor [E4]                      | LED [S2] acende e apaga conforme valores ultrapassam ou ficam abaixo de 2000. Valores são publicados no Ubidots [C2] a cada 3 segundos, capturando média das leituras no intervalo. |

---

#### Descrições dos Testes Realizados

**Teste: CT-003-01 (Inicialização do Sistema com MQTT)**

- **Configuração:** ESP32 conectado à alimentação [E5], WiFi "Inteli.Iot" disponível, Ubidots configurado com dispositivo "esp32_t15_gp5" e variáveis "acelerometro" e "piezo".
- **Procedimento:** Conectar alimentação [E5] e observar sequência de inicialização no display [S1] e no monitor serial.
- **Resultado Esperado:** Sistema exibe "MPU6050 OK!" no [S1], depois "Selecao de pista" e mostra primeira pista. Monitor serial indica conexão WiFi bem-sucedida e publicação inicial de dados no Ubidots após 3 segundos.
- **Status:** **PASSOU** - Sistema inicializa corretamente e estabelece conexão MQTT.

**Teste: CT-003-02 (Publicação Periódica no Ubidots)**

- **Configuração:** Sistema operacional e conectado ao WiFi [C1], dashboard Ubidots [C2] aberto e configurado para receber dados do dispositivo "esp32_t15_gp5".
- **Procedimento:** Aguardar operação do sistema por período de 30 segundos, observando atualizações no dashboard Ubidots.
- **Resultado Esperado:** Dashboard recebe atualizações a cada 3 segundos com valores de magnitude do acelerômetro e do piezo. Gráficos mostram evolução temporal dos dados.
- **Status:** **PASSOU** - Dados são publicados corretamente no intervalo configurado.

**Teste: CT-003-03 (Seleção e Navegação entre Pistas)**

- **Configuração:** Sistema em modo de seleção de pista, [S1] exibindo "Escolha: Paralelepípedo".
- **Procedimento:** Pressionar botão [E1] duas vezes para navegar até "Lisa", depois pressionar [E2] para selecionar.
- **Resultado Esperado:** [S1] atualiza mostrando "Escolha: Terra" na primeira pressão, "Escolha: Lisa" na segunda, e "Pista: Lisa" após seleção.
- **Status:** **PASSOU** - Navegação e seleção funcionam conforme esperado.

**Teste: CT-003-04 (Alternância de Visualização de Dados)**

- **Configuração:** Pista selecionada (ex: "Paralelepípedo"), [S1] exibindo "Pista: Paralelepípedo".
- **Procedimento:** Pressionar botão [E2] para alternar visualização, movimentar sensor [E3], pressionar [E2] novamente.
- **Resultado Esperado:** [S1] alterna para exibir valores do acelerômetro (X, Y, Z, M) que mudam em tempo real com movimento do sensor. Ao pressionar [E2] novamente, retorna para exibição da pista.
- **Status:** **PASSOU** - Alternância de visualização funciona corretamente.

**Teste: CT-003-05 (Ativação do LED por Limiar do Piezo)**

- **Configuração:** Sistema operacional, sensor piezo [E4] conectado, LED [S2] inicialmente desligado.
- **Procedimento:** Aplicar toque leve no sensor [E4] (valor < 2000), depois aplicar batida forte (valor ≥ 2000).
- **Resultado Esperado:** LED [S2] permanece desligado com toque leve e acende imediatamente com batida forte, indicando ultrapassagem do limiar.
- **Status:** **PASSOU** - LED responde corretamente ao limiar configurado.

**Teste: CT-003-06 (Reconexão Automática após Perda de WiFi)**

- **Configuração:** Sistema operacional e conectado ao WiFi [C1], publicando dados no Ubidots [C2].
- **Procedimento:** Desconectar temporariamente o WiFi [C1] ou desligar roteador por 10 segundos, depois reconectar.
- **Resultado Esperado:** Sistema detecta perda de conexão, tenta reconectar automaticamente. Após reconexão, retoma publicação de dados no Ubidots. Display [S1] continua funcionando normalmente durante a falha.
- **Status:** **PASSOU** - Sistema reconecta automaticamente e retoma operação.

**Teste: CT-003-07 (Falha na Inicialização do MPU6050)**

- **Configuração:** Sensor MPU6050 [E3] desconectado ou com falha de comunicação I2C.
- **Procedimento:** Tentar inicializar o sistema conectando alimentação [E5].
- **Resultado Esperado:** [S1] exibe "Erro MPU6050!" e sistema entra em loop infinito, impedindo operação completa do sistema.
- **Status:** **PASSOU (Teste de Falha)** - Sistema detecta corretamente falha crítica do sensor e impede operação insegura.

**Teste: CT-003-08 (Operação com Display Instável)**

- **Configuração:** Sistema operacional, conexão I2C do display [S1] com mau contato simulado.
- **Procedimento:** Movimentar fisicamente o conector I2C do display [S1] durante operação normal.
- **Resultado Esperado:** [S1] apresenta instabilidade, pisca ou exibe caracteres corrompidos. Dados continuam sendo coletados dos sensores e publicados no Ubidots [C2] mesmo com falha no display.
- **Status:** **PASSOU (Teste de Falha)** - Sistema mantém coleta e publicação de dados mesmo com falha no display local.

**Teste: CT-003-09 (Retorno ao Menu de Seleção)**

- **Configuração:** Pista selecionada, sistema em modo de visualização (pista ou acelerômetro).
- **Procedimento:** Pressionar simultaneamente botões [E1] e [E2] por mais de 200ms.
- **Resultado Esperado:** Sistema retorna ao modo de seleção de pista, [S1] exibe "Selecao de pista" e mostra a pista atual mantendo a última seleção.
- **Status:** **PASSOU** - Retorno ao menu funciona corretamente com combinação de botões.

**Teste: CT-003-10 (Publicação Contínua de Dados)**

- **Configuração:** Sistema operacional, conectado ao WiFi [C1] e Ubidots [C2], sensores [E3] e [E4] funcionando normalmente.
- **Procedimento:** Operar sistema por período de 5 minutos, movimentando sensor [E3] e aplicando vibrações no [E4] periodicamente.
- **Resultado Esperado:** Dashboard Ubidots [C2] recebe atualizações contínuas a cada 3 segundos, mostrando evolução temporal dos dados. Gráficos exibem padrões de vibração e aceleração ao longo do tempo.
- **Status:** **PASSOU** - Sistema mantém publicação contínua e estável de dados.

---

**Observações Gerais:**

- O sistema integra comunicação local (I2C para display e sensores) com comunicação remota (MQTT para Ubidots), permitindo monitoramento tanto local quanto remoto.
- A frequência de publicação de 3 segundos (PUBLISH_FREQUENCY = 3000ms) equilibra atualização de dados com consumo de recursos e largura de banda.
- O sistema mantém operação local mesmo em caso de falha de comunicação remota, garantindo funcionalidade básica.
- O debounce de 200ms nos botões previne leituras múltiplas acidentais, melhorando a experiência do usuário.
- A magnitude do acelerômetro é calculada e publicada, fornecendo uma medida unificada da intensidade de vibração, complementando os valores individuais de X, Y e Z exibidos localmente.

### 3.4.4. Protótipo Físico do Projeto (Online) (Sprint 4)

Nesta seção, o protótipo físico da solução, LogBait, foi submetido a testes integrados para validar a robustez do sistema IoT em cenários reais de aplicação na pista de testes da Renault. O foco não foi apenas mostrar os casos de sucesso, mas na resiliência do dispositivo frente a falhas de hardware e conectividade, garantindo que os dados de Squeak & Rattle sejam preservados ou que o piloto seja alertado em caso de erro.

#### 3.4.4.1. Evidências do Protótipo

Abaixo, registram-se as evidências visuais do hardware em operação e o reflexo dos dados no painel de controle remoto.

| Protótipo Físico Integrado | Dashboard de Telemetria (Ubidots) |
| :---: | :---: |
| ![Foto do Protótipo](assets\prototipo.jpeg) | ![Dashboard Ubidots](assets\dashboard.jpeg) |
| *Hardware montado com sensores e display ativos* | *Visualização de dados de vibração e aceleração* |

Para entender melhor nosso projeto e toda sua funcionalidade de maneira mais visual, [clique aqui](https://youtu.be/qpUwo_N_kRg?si=Nnk9XxeWt1GTEMBb) para acessar o vídeo demonstrativo deste prototipo.

#### 3.4.4.2. Tabela de Componentes do Protótipo

Abaixo, apresentamos os componentes físicos utilizados no dispositivo, explicando de forma direta qual o papel de cada um no funcionamento do sistema LogBait.

| Componente | Funcionalidade Prática | Imagem |
| :--- | :--- | :---: |
| **ESP32 DevKit V1** | É o "cérebro" do sistema. Ele processa todas as informações, controla os sensores e é responsável por enviar os dados coletados para a internet (Nuvem) via WiFi. | ![ESP32-Devkit](assets\componentes\ESP32.png) |
| **Acelerômetro (MPU6050)** | Sensor que detecta o movimento e a inclinação do veículo. Ele é fundamental para medir a intensidade das vibrações contínuas enquanto o carro passa pela pista de testes. | ![MPU6050](assets\componentes\Acelerômetro.png) |
| **Sensor Piezoelétrico** | Funciona como um detector de impactos e batidas. Ele é muito sensível e serve para captar choques secos e ruídos agudos (o "Squeak") que ocorrem na estrutura. | ![Piezo](assets\componentes\SensorPiezo.png) |
| **Display LCD 16x2 (I2C)** | A tela de comunicação com o piloto. Ela mostra mensagens essenciais em texto, como "WiFi Conectado", qual pista foi escolhida e avisa se houver algum erro, dispensando o uso de computador. | ![Display LCD](assets\componentes\DisplayLCD.png) |
| **Botões de Comando** | Controles físicos que permitem ao piloto interagir com o sistema. Um botão serve para navegar entre as opções do menu e o outro para confirmar a escolha da pista e ainda outro para reconectar ao wifi. | ![Botões](assets\componentes\Botões.png) |
| **LED's Indicador** | Um serve para quando recebe captação do piezo eletrico, mostrando que o mesmo funciona(azul). Os outros dois (vermelho e verde) para quando uma pista está ou não selecionada. E ainda um outro (amarelo) para mostrar o Wifi conectado. | ![LED](assets\componentes\Led's.png) |

#### 3.4.4.3. Detalhamento dos Testes Realizados

A validação foi segmentada em quatro grupos funcionais: **Inicialização**, **Conectividade IoT**, **Experiência do Usuário (UX)** e **Robustez e Falhas**.

**Grupo A: Inicialização e Setup**

Testes focados na integridade do hardware e estabelecimento de condições iniciais.

**CT-003-01: Inicialização do Sistema com MQTT**

| Parâmetro | Descrição |
| :--- | :--- |
| **Configuração** | ESP32 conectado à alimentação [E5], WiFi disponível. |
| **Procedimento** | Conectar a alimentação e observar a sequência de boot no display [S1] e Serial. |
| **Resultado Esperado** | Exibir "MPU6050 OK!", estabelecer conexão WiFi e iniciar loop de envio. |
| **Observações** | O sistema completou a sequência de boot em 4 segundos. |
| **Status** | **APROVADO** |

<p align="center">
  <img src="assets/diagramas/CT-003-01.png" alt="Diagrama de Sequência UML - Inicialização" width="auto"><br>
  <em>Figura 1: Fluxo de inicialização e handshake com periféricos</em>
</p>

**CT-003-07: Falha na Inicialização do MPU6050 (Hardware)**

| Parâmetro | Descrição |
| :--- | :--- |
| **Configuração** | Sensor MPU6050 [E3] desconectado ou com falha simulada. |
| **Procedimento** | Tentar inicializar o sistema conectando a alimentação. |
| **Resultado Esperado** | O sistema deve identificar a falha crítica e bloquear a operação insegura. |
| **Observações** | O display exibiu "Erro MPU6050!", impedindo a coleta de dados espúrios. |
| **Status** | **APROVADO (Teste de Falha)** |

<p align="center">
  <img src="assets/diagramas/CT-003-07.png" alt="Diagrama de Sequência UML - Falha de Hardware" width="auto"><br>
  <em>Figura 2: Fluxo de tratamento de erro crítico de sensor</em>
</p>

---

**Grupo B: Conectividade e Telemetria (IoT)**

Testes referentes à transmissão de dados para a nuvem e manutenção da conexão.

**CT-003-02: Publicação Periódica de Dados**

| Parâmetro | Descrição |
| :--- | :--- |
| **Configuração** | Sistema operacional, WiFi conectado, Dashboard aberto. |
| **Procedimento** | Operar o sistema por 30 segundos observando o Ubidots. |
| **Resultado Esperado** | Atualizações de payload JSON a cada 3 segundos. |
| **Observações** | Gráficos plotados com latência média de 1.5s. |
| **Status** | **APROVADO** |

<p align="center">
  <img src="assets/diagramas/CT-003-02.png" alt="Diagrama de Sequência UML - Publicação Periódica" width="auto"><br>
  <em>Figura 3: Loop principal de coleta e envio MQTT</em>
</p>

**CT-003-06: Reconexão Automática (Resiliência de Rede)**

| Parâmetro | Descrição |
| :--- | :--- |
| **Configuração** | Sistema conectado e transmitindo dados. |
| **Procedimento** | Interromper o sinal WiFi (desligar AP) por 10s e restabelecer. |
| **Resultado Esperado** | O sistema deve detectar a desconexão, tentar reconectar e retomar o envio automaticamente. |
| **Observações** | Houve pausa no gráfico, seguida de preenchimento após a reconexão automática. |
| **Status** | **APROVADO** |

<p align="center">
  <img src="assets/diagramas/CT-003-06.png" alt="Diagrama de Sequência UML - Reconexão Automática" width="auto"><br>
  <em>Figura 4: Fluxo de recuperação de conexão WiFi</em>
</p>

**CT-003-10: Estabilidade de Longa Duração**

| Parâmetro | Descrição |
| :--- | :--- |
| **Configuração** | Sistema em operação contínua. |
| **Procedimento** | Manter o sistema ativo por 5 minutos com estímulos variados. |
| **Resultado Esperado** | Ausência de travamentos ou *memory leaks* (estouro de memória). |
| **Observações** | O sistema manteve a taxa de envio estável durante todo o período. |
| **Status** | **APROVADO** |

<p align="center">
  <img src="assets/diagramas/CT-003-10.png" alt="Diagrama de Sequência UML - Estabilidade" width="auto"><br>
  <em>Figura 5: Verificação de estabilidade temporal</em>
</p>

---

**Grupo C: Experiência do Usuário (UX)**

Testes focados na interação do piloto com a interface física do dispositivo.

**CT-003-03: Seleção e Navegação entre Pistas**

| Parâmetro | Descrição |
| :--- | :--- |
| **Configuração** | Menu inicial exibido no [S1]. |
| **Procedimento** | Utilizar botão NEXT para navegar e o botão SELECT para confirmar a pista. |
| **Resultado Esperado** | Atualização imediata do texto no display e confirmação da seleção. |
| **Observações** | Interface responsiva. Variável de contexto atualizada corretamente. |
| **Status** | **APROVADO** |

<p align="center">
  <img src="assets/diagramas/CT-003-03.png" alt="Diagrama de Sequência UML - Seleção de Pista" width="auto"><br>
  <em>Figura 6: Máquina de estados do menu de seleção</em>
</p>

**CT-003-04: Alternância de Visualização**

| Parâmetro | Descrição |
| :--- | :--- |
| **Configuração** | Pista já selecionada. |
| **Procedimento** | Pressionar botão [E2] para alternar o modo de exibição. |
| **Resultado Esperado** | Alternar entre o nome da pista e os valores brutos dos sensores (XYZ). |
| **Observações** | Permite ao engenheiro verificar o funcionamento dos sensores em campo. |
| **Status** | **APROVADO** |

<p align="center">
  <img src="assets/diagramas/CT-003-04.png" alt="Diagrama de Sequência UML - Alternância de Tela" width="auto"><br>
  <em>Figura 7: Fluxo de troca de visualização no display</em>
</p>

---

**Grupo D: Sensores, Robustez e Cenários de Fracasso**

Simulação de condições extremas do ambiente veicular para garantir a integridade dos dados.

**CT-003-05: Ativação do LED por Limiar (Piezo)**

| Parâmetro | Descrição |
| :--- | :--- |
| **Configuração** | Sensor Piezo [E4] e LED [S2] conectados. |
| **Procedimento** | Aplicar toque leve (<2000) e batida forte (≥2000) no sensor. |
| **Resultado Esperado** | LED acende apenas na batida forte, indicando superação do limiar de ruído. |
| **Observações** | O LED atuou corretamente como gatilho visual de severidade. |
| **Status** | **APROVADO** |

<p align="center">
  <img src="assets/diagramas/CT-003-05.png" alt="Diagrama de Sequência UML - Ativação LED(Azul)" width="auto"><br>
  <em>Figura 8: Lógica condicional de hardware para alerta visual</em>
</p>

**CT-003-08: Operação com Display Instável (Robustez)**

| Parâmetro | Descrição |
| :--- | :--- |
| **Configuração** | Simulação de mau contato no barramento I2C do display. |
| **Procedimento** | Movimentar o conector ou desconectar o display durante a operação. |
| **Resultado Esperado** | **Continuidade de Negócio:** Os dados devem continuar sendo enviados à nuvem mesmo sem feedback local. |
| **Observações** | O display falhou visualmente, mas o Dashboard Ubidots continuou recebendo dados, preservando a missão crítica. |
| **Status** | **APROVADO (Teste de Robustez)** |

<p align="center">
  <img src="assets/diagramas/CT-003-08.png" alt="Diagrama de Sequência UML - Falha de Display" width="auto"><br>
  <em>Figura 9: Priorização da telemetria sobre a interface local</em>
</p>


**CT-003-12: Latência de Rede Elevada**

| Parâmetro | Descrição |
| :--- | :--- |
| **Configuração** | Veículo longe do ponto de acesso (Sinal fraco). |
| **Procedimento** | Simular rede com ping elevado (> 2000ms). |
| **Resultado Esperado** | O loop principal de coleta de dados não deve ser bloqueado pela espera da rede. |
| **Observações** | Houve atraso na atualização da nuvem, mas a interface local permaneceu fluida (assincronismo). |
| **Status** | **APROVADO (Teste de Estresse)** |

<p align="center">
  <img src="assets/diagramas/CT-003-12.png" alt="Diagrama de Sequência UML - Latência de Rede" width="auto"><br>
  <em>Figura 10: Comportamento assíncrono em rede instável</em>
</p>

#### 3.4.4.4. Conclusão Preliminar dos Testes (Sprint 4)

&emsp; Com base na bateria de testes realizada, o protótipo demonstrou estabilidade satisfatória para a coleta de dados de Squeak & Rattle. O sistema foi capaz de recuperar-se autonomamente de falhas de conectividade (CT-003-06) e tratou corretamente erros de hardware (CT-003-07), atendendo aos requisitos de robustez. As validações confirmam que a arquitetura IoT via MQTT e a interface local estão prontas para a integração final e encapsulamento na próxima etapa.

### 3.4.5. Protótipo Final do Projeto (sprint 5)
Nesta Sprint final, o foco desta etapa foi validar o sistema como produto final, garantindo estabilidade, rastreabilidade dos fluxos de uso, clareza na modelagem UML e coerência entre hardware, software embarcado e dashboard. As principais modificações incluem a adição de uma case para o protótipo, que facilita o uso do mesmo, garantindo também maior durabilidade e eficiência do uso dos sensores como o piezo elétrico.

Foram revisadas as situações de uso do sistema, atualizados os diagramas UML de sequência para refletir o comportamento final do firmware e executados testes finais de verificação funcional e robustez, comprovando o correto funcionamento do protótipo em condições reais de operação.

<p align="center">
  <img src="assets/prototipo-final.jpeg" width="auto"><br>
  <em>Figura 1: Protótipo final</em>
</p>

<p align="center">
  <img src="assets/ubidots-finl.jpeg" width="auto"><br>
  <em>Figura 1: Diagrama UML do uso do sistema</em>
</p>

#### 3.4.5.1 Evidências do protótipo final
As figuras a seguir apresentam a versão final do protótipo físico e o dashboard definitivo no Ubidots, utilizados como referência para validação do sistema.

#### 3.4.5.2 Situações de uso Revisadas

| # | Objetivo | Procedimento | Resultado Esperado | Status 
| :--- | :--- | :--- | :--- | :---| 
| **CT-001** | Validar coleta contínua de dados (aceleração e força)| 1. Ligar o sistema e aguardar inicialização. <br> 2. Movimentar sensores. <br>3. Observar os dados na tela | Dados de aceleração e piezo devem ser coletados e exibidos continuamente.| Passou
| **CT-002** | Validar conexão Wi-Fi| 1. Ligar o dispositivo. <br>2. Observar o LED Wi-Fi. | LED Wi-Fi pisca ao conectar, acende quando conectado e apaga quando sem conexão. | Passou
| **CT-003** | Validar publicação de dados via MQTT| 1. Conectar ao Wi-Fi. <br>2. Observar no Ubidots. <br>3. Verificar atualização dos dados. | Dados de aceleração e piezo devem ser publicados no Ubidots e aparecer corretamente no dashboard.| Passou
| **CT-004** | Validar armazenamento no MicroSD | 1. Desligar Wi-Fi. <br>2. Observar se dados são salvos no MicroSD. <br>3. Verificar no PC se os dados estão salvos corretamente.| Dados são salvos corretamente no MicroSD, com timestamp, ID e valores de aceleração e piezo.| Passou
| **CT-005** |Validar integridade e rastreabilidade dos dados| 1. Coletar dados. <br>2. Salvar no MicroSD ou enviar via MQTT. <br>3. Verificar se os dados contêm timestamp, ID, e valores completos. | Dados devem conter informações completas de rastreabilidade, como timestamp e ID do dispositivo. | Passou
| **CT-006** | Validar seleção de pista | 1. Ligar o sistema. <br>2. Navegar pelas pistas com botão NEXT. <br>3. Confirmar com SELECT. | LED de pista selecionada acende e sistema entra em modo de coleta. | Passou |
| **CT-007** | Validar retorno ao menu de pistas | 1. Selecionar uma pista. <br>2. Pressionar SELECT novamente. | Sistema retorna à tela de seleção de pistas sem reinicialização. | Passou |
| **CT-008** | Validar feedback visual dos LEDs | 1. Inicializar sistema sem pista. <br>2. Selecionar pista. <br>3. Conectar Wi-Fi. | LED de pista selecionada apaga quando uma pista é confirmada, LED Wi-Fi acende quando o dispositivo estiver conectado à rede. | Passou |
| **CT-009** | Validar alerta sonoro por falha de sensor | 1. Inicializar sistema sem MPU ou Piezo. | Quando o sistema for inicializado sem os sensores MPU ou Piezo conectados, o buzzer deve ser acionado para alertar o usuário de que houve uma falha de sensor. | Passou |
| **CT-010** | Validar comportamento sem MicroSD | 1. Inicializar sistema sem cartão SD. | Sistema sinaliza falha e bloqueia salvamento local. | Passou |

Os fluxos descritos nos casos de teste CT-001 a CT-010 são representados nos diagramas de sequência UML apresentados na Seção 3.4.5.3, os quais detalham o comportamento do sistema durante a inicialização, operação normal, falhas de conectividade e interação do usuário.

#### 3.4.5.3 Visão Geral do Sistema Atualizado 
O objetivo dessa subseção é apresentar a estrutura lógica do sistema final, destacando os principais componentes de hardware e software e suas responsabilidades.

Evidenciado pelo seguinte diagrama:

<p align="center">
  <img src="assets/Diagrama-3.4.5.png" width="auto"><br>
  <em>Figura 3: Diagrama UML do uso do sistema</em>
</p>

O diagrama UML final apresentado descreve a arquitetura lógica do sistema embarcado baseado no ESP32. O microcontrolador atua como elemento central, sendo responsável por inicializar os módulos, coordenar a coleta de dados e gerenciar a interação entre sensores, interface do usuário e comunicação IoT.


| Classe / Componente | Funcionalidade Prática | Imagem |
| :--- | :--- | :---: |
| *DataCollector* | Realiza a coleta contínua dos dados provenientes dos sensores de aceleração e vibração, organizando-os para exibição, transmissão ou armazenamento. | Não possui imagem para representação. |
| *WiFiManager* | Gerencia a conexão com a rede Wi-Fi, controla tentativas de reconexão e realiza o envio de dados via protocolo MQTT. | Não possui imagem para representação. |
| *MicroSD* | Responsável pela inicialização do cartão MicroSD e pelo armazenamento local dos dados quando não há conectividade Wi-Fi, garantindo redundância. | ![MicroSD](assets\componentes\leitor_SD.jpeg) |
| *Buzzer* | Emite alertas sonoros em situações de falha crítica, como ausência de sensores, servindo como aviso imediato ao piloto. | ![Buzzer](assets\componentes\buzzer.jpeg) |

Por fim, os fluxos representados neste diagrama UML dão suporte direto aos casos de teste descritos na Seção 3.4.5.2, especialmente aqueles relacionados à inicialização do sistema, coleta de dados, conectividade Wi-Fi, armazenamento no MicroSD, seleção de pista e sinalização de falhas.

#### 3.4.5.4 Vídeos e Testes
**Para fins de testar os casos de teste foi retirado a case do protótipo**

**CT-009** - [Clique aqui](https://youtu.be/UCAfbU6iNwI?si=8nXltcBFy-Ol8Yku) para acompanhar o vídeo demonstrativo desse teste.

Diagrama:
<p align="center">
  <img src="assets/Diagrama-CT001.png" width="auto"><br>
  <em>Figura 4: Diagrama UML do caso de teste 9</em>
</p>
O diagrama de sequência representa o fluxo de inicialização do sistema quando ocorre falha na comunicação com os sensores MPU ou Piezo, resultando no acionamento do buzzer como alerta sonoro e na exibição de mensagem de erro ao usuário. <br>

**CT-010** - [Clique aqui](https://youtu.be/VcCzGYhYK3o?si=33lNiYh0qXBm8wbc) para acompanhar o vídeo demonstrativo desse teste.

Diagrama:
<p align="center">
  <img src="assets/Diagrama-CT010.png" width="auto"><br>
  <em>Figura 5: Diagrama UML do caso de teste 10</em>
</p>
Este diagrama de sequência ilustra o comportamento do sistema quando o cartão MicroSD não é detectado durante a inicialização, ocasionando a sinalização de erro no display e o bloqueio do armazenamento local de dados.


### 3.4.6. Testes de Usabilidade

## 1. Contexto no qual os testes foram realizados;
Os testes foram realizados no dia 01/12/25, no Instituto de Tecnologia e Liderança, realizamos 3 testes com estudantes da faculdade. Para realizarmos os testes utilizamos apenas nosso protótipo e um notebook para ligar o esp32 e visualizar os dados no nosso dashboard (Ubidots).

## 2. Problemas detectados e resultados obtidos em geral;
Link da planilha dos testes de guerrilha: (https://docs.google.com/spreadsheets/d/15w5WvPtfcMAr8IY1HZcMrLe2DK0IBaLPpq09FHvVwhc/edit?gid=0#gid=0);
Link do vídeo do teste de guerrilha: (https://youtu.be/EDVAgV8rUQA)

Os principais problemas detectados foram a falta de especificação dos botões, tendo em vista que atualmente temos apenas dois botões, um botão seletor que alterna as opções de pista e também para alternar entre dados fornecidos pelos sensores e um botão de confirmação que serve para confirmar a opção de pista desejada. Porém como não podíamos interferir no teste, os “testers” não tinham ideia de qual botão fazia o que, depois de alguns testes eles entenderam porém não tinha nenhum indicativo que facilitasse a percepção deles. Outro problema identificado foi a visualização de dados fornecidos pelos sensores. No caso do acelerômetro tinham muitos dados na tela, o que poluiu o monitor LCD e dificultou a visualização dos usuários. Já o piezo, os dados oscilavam bastante e não emitia um valor sólido, isso confundiu o usuário porém como o piezo elétrico capta vibrações através da pressão já era esperado de não ter resultados sólidos tendo em vista que a pressão fornecida por nós não será sempre a mesma. Um último problema citado foi que para você voltar ao menu das pistas, o dispositivo tem de ser reiniciado, nós temos de reiniciar o protótipo toda vez que errarmos a pista, o que é uma falha clara.

 ## 3. Próximos passos para a correção de possíveis erros e conclusão;
Visando corrigir o problema dos botões, nós iremos implementar um indicativo visual para cada botão, quando fizermos o case (caixa onde o monitor LCD e os botões estarão inseridos), vamos indicar se aquele é o botão seletor ou o botão de confirmação. Em relação ao problema de visualização de dados, ele será absolvido, pois o monitor LCD só será utilizado para a seleção de pista (que já está clara segundo os testers), e a visualização de dados será inteiramente pela plataforma do Ubidots, onde além de mostrarmos os dados iremos transformá-los em gráficos para facilitar a visualização dos engenheiros ou qualquer pessoa que for vê-los. Iremos adicionar também um novo botão permitindo que o usuário possa voltar para o menu caso ele erre a pista, anulando o trabalho de ligar e desligar o dispositivo.  



## <a name="c4"></a>4. Conclusões e Recomendações

&emsp; Durante o desenvolvimento deste projeto, foi implementado um sistema IoT embarcado aplicado a veículos de teste, com foco na detecção, quantificação e análise objetiva de eventos de Squeak and Rattle (S&R). A solução integra sensores acelerométricos e piezoelétricos instalados no cockpit e amortecedor, possibilitando a aquisição contínua de dados de aceleração e força durante ensaios de pista, bem como sua disponibilização para análise local e remota por meio de uma plataforma platform as a service.

&emsp; Os testes realizados demonstraram que o sistema atende de forma consistente aos objetivos propostos. A inicialização do dispositivo, a comunicação IoT via protocolo MQTT, a publicação periódica de dados, a visualização no Ubidots e a interação por meio da interface física apresentaram funcionamento estável e confiável. A frequência de publicação configurada em intervalos de três segundos mostrou-se adequada, equilibrando atualização em tempo quase real, consumo de recursos e largura de banda, conforme observado nos testes de telemetria e estabilidade de longa duração.

&emsp;Juntamente, os testes de falha evidenciaram a robustez do sistema em cenários adversos. A detecção de falha crítica do sensor acelerométrico impede a operação insegura do sistema, não recolhendo dados inexistentes ou duvidosos. Da mesma forma, a manutenção da coleta e transmissão de informações mesmo diante de instabilidades no display local demonstra resiliência operacional, característica essencial em ambientes automotivos experimentais. A reconexão automática após perda temporária de conectividade Wi-Fi confirmou a confiabilidade da arquitetura IoT adotada.

&emsp;Os Requisitos Funcionais definidos foram validados experimentalmente, abrangendo desde a aquisição simultânea dos sinais dinâmicos até a visualização gráfica dos dados ao longo do tempo. De forma complementar, os Requisitos Não Funcionais asseguraram aspectos críticos de qualidade, como confiabilidade operacional, rastreabilidade das medições, segurança das informações, conformidade com as políticas internas da Renault e aderência à LGPD. A parametrização do sistema e sua operação dentro de limites seguros de alimentação reforçam a adequação do protótipo ao contexto de testes veiculares.

&emsp;Diante dos resultados obtidos, conclui-se que a solução desenvolvida constitui um Produto Mínimo Viável funcional e tecnicamente consistente, capaz de apoiar os processos de teste de ruídos e vibrações da Renault por meio de dados quantitativos e rastreáveis. Recomenda-se utilizar melhores sensores e, se possível, melhores componentes em geral, além de materiais de mais resistente comparados aos velcros e o case. O uso do Manual de Instruções para qualaquer dúvida sobre montagem, instalação, operação, discarte do IoT e casos de erros do protótipo será essencial para sanar quaisquer dúvidas.

## <a name="c5"></a>5. Referências

CANAL VE. BYD supera Renault e Nissan em vendas no ano de 2025 no Brasil. CanalVE, 08 maio 2025. Disponível em: https://canalve.com.br/byd-supera-renault-e-nissan-em-vendas-no-ano-de-2025-no-brasil/. Acesso em: 24 out. 2025.

GAZETA DO POVO. Comparativo Renault Kwid chama para briga os rivais do degrau acima. Gazeta do Povo, 06 out. 2024. Disponível em: https://www.gazetadopovo.com.br/automoveis/comparativo-renault-kwid-chama-para-briga-os-rivais-do-degrau-acima-0w8hflaoxqhxz120yx2vx1ckd/. Acesso em: 24 out. 2025.

INVESTNEWS. Renault no divã: novos carros, Geely e o desafio de voltar a ser relevante no Brasil. InvestNews, 18 ago. 2025. Disponível em: https://investnews.com.br/negocios/renault-no-diva-novos-carros-geely-e-o-desafio-de-voltar-a-ser-relevante-no-brasil/. Acesso em: 24 out. 2025.

USEBARATAO. Motores em transição: o mercado automotivo brasileiro em 2025. Use Baratao, 05 ago. 2025. Disponível em: https://usebaratao.com.br/motores-em-transicao-o-mercado-automotivo-brasileiro-em-2025/. Acesso em: 24 out. 2025.

RENAULT BRASIL. Renault no Brasil. Renault.com.br, 2025. Disponível em: https://www.renault.com.br/renault-no-brasil.html. Acesso em: 24 out. 2025.

DCF MODELING. Renault SA (RNO.PA): Porter's 5 Forces Analysis. DCF Modeling, 31 dez. 2022. Disponível em: https://dcfmodeling.com/products/rnopa-porters-five-forces-analysis. Acesso em: 24 out. 2025.

IG CARROS. Marcas chinesas Brasil 2025. IG, 15 jan. 2025. Disponível em: https://carros.ig.com.br/2025-01-15/marcas-chinesas-brasil-2025.html. Acesso em: 24 out. 2025.

AUTO ESPORTE. Renault Kardian carro do ano 2025: vencedor categoria. AutoEsporte, 15 nov. 2024. Disponível em: https://autoesporte.globo.com/conteudo-de-marca/carro-do-ano/noticia/2024/11/renault-kardian-carro-do-ano-2025-vencedor-categoria.ghtml. Acesso em: 24 out. 2025.

ESTAPAR. Tendências mobilidade 2025: 5 inovações que estão transformando o setor. Estapar, 2025. Disponível em: https://site.estapar.com.br/blog/tendencias-mobilidade-2025-5-inovacoes-que-estao-transformando-setor. Acesso em: 24 out. 2025.

TORRES, Ricardo Lobato; CARIO, Silvio Antônio Ferraz. A governança da cadeia global de valor na indústria automobilística: um estudo de caso. Revista Econômica de Niterói, v. 14, n. 1, p. 73-91, jun. 2012. Disponível em: https://www.periodicos.uff.br/revistaeconomica/article/viewFile/34841/20097. Acesso em: 24 out. 2025.

MAGRETTA, Joan. Entendendo Michael Porter. Rio de Janeiro: Elsevier, 2019. 312 p.

[1] RD Station. _O que é Persona? Entenda a importância e como criar para sua empresa_. Disponível em: [https://www.rdstation.com/blog/o-que-e-persona/](https://www.rdstation.com/blog/o-que-e-persona/). Acesso em: 20 out. 2025.

[2] OSTERWALDER, Alexander; PIGNEUR, Yves; BERNARDA, Greg; SMITH, Alan.
Value Proposition Design: How to Create Products and Services Customers Want. Hoboken: Wiley, 2014.

[3] SOMMERVILLE, I. Engenharia de Software. 9. ed. São Paulo: Pearson, 2011.

## <a name="c6"></a>6. Anexos

&emsp; Esta seção aborda o entendimento físico da solução, por meio de exemplos conceituais que não pertencem diretamente ao projeto, mas que auxiliam na compreensão dos princípios utilizados.

### 6.1 Fundamentação Teórica

&emsp; Um circuito RC é composto, basicamente, por um resistor e um capacitor. O capacitor tem a função de armazenar energia elétrica sob a forma de carga, suavizando variações bruscas de tensão no circuito. Já o resistor tem como papel controlar a corrente elétrica que circula, influenciando diretamente o tempo que o capacitor leva para se carregar ou descarregar.

&emsp; A partir da definição do circuito em desenvolvimento, é possível iniciar a construção teórica e descritiva do artigo.

#### 6.1.1 Explicação da variação da tensão em um capacitor Vc

&emsp; Quando o circuito RC é conectado a uma fonte de tensão contínua (V), o capacitor começa a se carregar gradualmente por meio do resistor. Inicialmente, a corrente é máxima, pois o capacitor se comporta como um curto-circuito. Com o tempo, à medida que o capacitor acumula carga, a diferença de potencial entre suas placas aumenta, o que reduz a corrente no circuito. Quando o capacitor está totalmente carregado, a corrente praticamente cessa, pois não há mais movimento de cargas entre as placas condutoras.

&emsp; Essa diminuição da tensão sobre o resistor enquanto o capacitor carrega pode ser medida pela fórmula seguinte: 

<div align="center">

<sub>Figura X: Equação teórica da variação de Vc em função do tempo.</sub>

   <img src="./assets/imagemFórmula.png">

<sup>Fonte: Material produzido pelo Mundo da Elétrica.</sup>

</div>

&emsp; A partir dessa equação, observa-se que a tensão no capacitor aumenta gradualmente até se aproximar do valor máximo da fonte, seguindo uma curva exponencial. Esse comportamento pode ser visualizado no gráfico abaixo:

<div align="center">

<sub>Figura X: Gráfico da variação da tensão pelo tempo.</sub>

   <img src="./assets/imagemGraficoFormula.png">

<sup>Fonte: Material produzido pelo Nerdelétrico.</sup>

</div> 

&emsp; Esse carregamento gradual do capacitor é fundamental para evitar variações abruptas de tensão no circuito, reduzindo o efeito de ripple, também conhecido como ruído elétrico. Dessa forma, o capacitor atua como um elemento estabilizador, garantindo um sinal de tensão mais uniforme e contínuo.

#### 6.1.2 O que é a constante tempo e qual é seu significado físico.

&emsp; A **constante de tempo** do circuito, representada pela letra grega **(tau)**, é o valor — em segundos — que indica o tempo necessário para que um capacitor carregue ou descarregue uma fração significativa de sua carga total. Ela é definida pela seguinte fórmula: 

<div align="center"> 

<sub>Figura X: Fórmula da constante de tempo tau.</sub> 

<img src="./assets/imagemFormulaTempo.png"> 

<sup>Fonte: Material produzido pelo Mundo da Elétrica.</sup> 

</div> 

&emsp; Essa fórmula possui a seguinte interpretação lógica: - Quanto **maiores** forem os valores da **resistência (R)** e/ou da **capacitância (C)**, **maior será o tempo de carregamento** do capacitor, pois há **maior oposição à passagem de corrente** pelo circuito. - Quanto **menores** forem os valores de **R** e/ou **C**, **menor será o tempo de carregamento**, permitindo que o capacitor atinja a tensão final mais rapidamente. 

&emsp; Com base nessa relação, é possível compreender a utilidade prática da constante de tempo (**tau**) em nossa aplicação: ela representa o **ritmo com que o capacitor se carrega**. Após um intervalo de tempo igual a **tau**, a tensão no capacitor atinge aproximadamente **63,2% da tensão final da fonte**, indicando a velocidade com que o sistema atinge o equilíbrio elétrico.

### 6.2 Projeto e Cálculo

#### 6.2.1 Objetivo do cálculo
&emsp; O objetivo dessa etapa é determinar o valor de $R_2$ necessário para que o circuito RC apresente uma constante tempo ($\tau$) total do circuito seja de aproximadamente 60 segundos, com uma margem de erro de $\pm$ 10 segundos, considerando um capacitor de $C = 2200\mu F$ e um resistor $R_1 = 160k \Omega$ de acordo com o nosso Grupo (5).
#### 6.2.2 Cálculo teórico do valor de $R_2$
&emsp; De acordo com o Diagrama do circuito:
<div align="center"> 


<img src="./assets/Diagrama.png"> 


</div> <br>

&emsp;É possível concluir que os resistores estão em paralelo, logo utilizaremos as seguintes fórmulas: $$Req = \dfrac{R_1 . R_2}{R_1 + R_2}$$ $$\tau = Req.C$$ <br>
Substituindo:

$$60 = \dfrac{16.10^4.22.10^-4 . R_2}{16.10^4 + R_2}$$ $$\dfrac{352.R_2}{16.10^4 + R_2} = 60$$ $$352.R_2 = 96.10^5 + 60.R_2$$ $$292.R_2 = 96.10^5$$ $$R_2 = 32,876k \Omega$$ aproximadamente $=33k\Omega$ <br>
<br>
**Constante do tempo efetiva:**
      $$\tau = \dfrac{160.10^3.33.10^3}{160.10^3+33.10^3} . 22.10^-4$$
      $$\tau = 27357,51 \cdot 22.10^-4$$
      $$\tau = 60,19$$

#### 6.2.3 Conclusões
&emsp; O valor do $R_2$ está muito próximo do resistor comercial de $33k\Omega$, a diferença entre o $\tau teórico$ e o $\tau real$ é pequena, evidenciando boa precisão no dimensionamento, a variação presenta está dentro do intervalo da margem de erro de $\pm$ 10 segundos.

### 6.3 Montagem do Protótipo

&emsp; Esta seção apresenta os circuitos utilizados para validar os testes realizados nos calculos feitos com as informações recebidas. Serão exibidas as configurações montadas no Tinkercad e também os testes conduzidos no protótipo físico, permitindo comparar e demonstrar o funcionamento do sistema em ambos os ambientes: 

<a href="https://youtu.be/qaGd0mJ8ok8" target="_blank">
  Clique aqui para ver o vídeo do teste feito no TinkerCad.
</a>


&emsp; No caso da simulação realizada no TinkerCad, observou-se que o capacitor atingiu aproximadamente 63,2% da tensão final — percentual correspondente a 1 tau — em um intervalo de 1 minuto e 282 milissegundos, refletindo diretamente a velocidade com que o sistema evolui para o equilíbrio elétrico no ambiente virtual.
```
int pinoFonte = 7;
int pinoLED = 8;

int pinoSensor = A0;

int limiteUmTau = 647; 

unsigned long ultimoTempo = 0; 
const unsigned long intervalo = 100;

void setup() { 
   pinMode(pinoFonte, OUTPUT); 
   pinMode(pinoLED, OUTPUT);

   digitalWrite(pinoFonte, HIGH); 
   Serial.begin(9600); 

   Serial.println("Iniciando a carga... (Alvo: 1 Tau - Valor 647)"); 
   
} 
   
void loop() { 
      
   unsigned long agora = millis(); 
      
   if (agora - ultimoTempo >= intervalo) { 
         ultimoTempo = agora; 
         int valorSensor = analogRead(pinoSensor); 
         Serial.print("Leitura do Sensor: "); 
         Serial.println(valorSensor); 
         
   if (valorSensor >= limiteUmTau) { 
            digitalWrite(pinoLED, LOW); 
            } 
      else { 
            digitalWrite(pinoLED, HIGH); 
         } 
      } 
            
   }
```

&emsp; Após o teste feito em um ambiente virtual, podemos testar em um ambiente físico com total segurança. Abaixo está a representação do circuito físico feito para os testes.

<div align="center"> 

<sub>Figura X: Imagem do Protótipo Físico.</sub> 

<img src="./assets/imagemPrototipoRC.jpeg"> 

<sup>Fonte: Material produzido pelo LOGBAIT.</sup> 

</div> 

&emsp; Com o circuito feito, foi feito o teste para o protótipo físico.

<a href="https://youtube.com/shorts/4AerZE61ti8?feature=share" target="_blank">
  Clique aqui para ver o vídeo do teste feito no Protótipo Físico.
</a>

&emsp; Da mesma forma, ao replicar o circuito em um protótipo físico, verificou-se que o comportamento se manteve coerente: o LED permaneceu aceso até o momento em que o capacitor atingiu o patamar equivalente a 1 tau, o que ocorreu em 1 minuto e 1 segundo. Esse resultado reforça a consistência entre a simulação e a prática, evidenciando que a constante de tempo é um indicador claro e confiável da dinâmica de carregamento do capacitor e do tempo necessário para que ele alcance uma fração significativa da tensão final.

### 6.4 Coleta de Dados Experimentais

&emsp; Essa tabela foi feita com base nos resultados obtidos com os testes tanto no **TinkerCad** e **Protótipo Físico** usando a equação teórica da variação de Vc em função do tempo para pegar todos os pontos certos em cada tempo exato.

#### Usando o TinkerCad(tau = 60.282 s)

| Tempo (s) | Vc (V) |
|----------|--------|
| 0 | 0.000 |
| 5 | 0.398 |
| 10 | 0.764 |
| 15 | 1.102 |
| 20 | 1.412 |
| 25 | 1.698 |
| 30 | 1.962 |
| 35 | 2.205 |
| 40 | 2.427 |
| 45 | 2.632 |
| 50 | 2.820 |
| 55 | 2.994 |
| 60 | 3.155 |
| 65 | 3.302 |
| 70 | 3.437 |
| 75 | 3.561 |
| 80 | 3.676 |
| 85 | 3.782 |
| 90 | 3.879 |
| 95 | 3.968 |
| 100 | 4.050 |
| 105 | 4.125 |
| 110 | 4.195 |
| 115 | 4.259 |
| 120 | 4.318 |
| 125 | 4.372 |
| 130 | 4.422 |
| 135 | 4.468 |
| 140 | 4.510 |
| 145 | 4.548 |
| 150 | 4.584 |
| 155 | 4.617 |
| 160 | 4.647 |
| 165 | 4.675 |
| 170 | 4.701 |
| 175 | 4.725 |
| 180 | 4.747 |
| 185 | 4.767 |
| 190 | 4.786 |
| 195 | 4.803 |
| 200 | 4.820 |
| 205 | 4.835 |
| 210 | 4.849 |
| 215 | 4.862 |
| 220 | 4.874 |
| 225 | 4.885 |
| 230 | 4.894 |
| 235 | 4.903 |
| 240 | 4.911 |
| 245 | 4.918 |
| 250 | 4.925 |
| 255 | 4.931 |
| 260 | 4.936 |
| 265 | 4.941 |
| 270 | 4.946 |
| 275 | 4.949 |
| 280 | 4.953 |
| 285 | 4.956 |
| 290 | 4.959 |
| 295 | 4.961 |
| 300 | 4.963 |

#### Usando protótipo físico(tau = 61.0 s)

| Tempo (s) | Vc (V) |
|----------|--------|
| 0 | 0.000 |
| 5 | 0.393 |
| 10 | 0.758 |
| 15 | 1.097 |
| 20 | 1.409 |
| 25 | 1.695 |
| 30 | 1.960 |
| 35 | 2.203 |
| 40 | 2.426 |
| 45 | 2.632 |
| 50 | 2.821 |
| 55 | 2.995 |
| 60 | 3.156 |
| 65 | 3.303 |
| 70 | 3.438 |
| 75 | 3.562 |
| 80 | 3.677 |
| 85 | 3.783 |
| 90 | 3.879 |
| 95 | 3.969 |
| 100 | 4.051 |
| 105 | 4.126 |
| 110 | 4.196 |
| 115 | 4.260 |
| 120 | 4.319 |
| 125 | 4.373 |
| 130 | 4.423 |
| 135 | 4.469 |
| 140 | 4.511 |
| 145 | 4.549 |
| 150 | 4.585 |
| 155 | 4.618 |
| 160 | 4.648 |
| 165 | 4.676 |
| 170 | 4.702 |
| 175 | 4.726 |
| 180 | 4.747 |
| 185 | 4.768 |
| 190 | 4.787 |
| 195 | 4.804 |
| 200 | 4.821 |
| 205 | 4.836 |
| 210 | 4.850 |
| 215 | 4.863 |
| 220 | 4.875 |
| 225 | 4.886 |
| 230 | 4.895 |
| 235 | 4.904 |
| 240 | 4.912 |
| 245 | 4.919 |
| 250 | 4.926 |
| 255 | 4.932 |
| 260 | 4.937 |
| 265 | 4.942 |
| 270 | 4.946 |
| 275 | 4.950 |
| 280 | 4.954 |
| 285 | 4.957 |
| 290 | 4.960 |
| 295 | 4.962 |
| 300 | 4.964 |

### 6.5 Gráfico Experimental

&emsp; Nesta etapa são apresentados os gráficos contendo os dados brutos coletados tanto no protótipo físico quanto na simulação realizada no TinkerCad.

<div align="center">

<sub>Figura X: Gráfico dos dados brutos do Protótipo Físico.</sub>

   <img src="./assets/imagemGraficoReal.png">

<sup>Fonte: Material produzido pelo LOGBAIT.</sup>

</div>

<div align="center">

<sub>Figura X: Gráfico dos dados brutos do TinkerCad.</sub>

   <img src="./assets/imagemGraficoTinkerCad.png">

<sup>Fonte: Material produzido pelo LOGBAIT.</sup>

</div>

&emsp; A análise dos gráficos mostra que os valores obtidos em ambos os ambientes apresentam forte proximidade, indicando consistência entre a simulação e o comportamento real do circuito. No entanto, mesmo representando o mesmo fenômeno físico, os resultados são exibidos em gráficos separados para facilitar a leitura e a comparação direta entre os dois conjuntos de dados.

### 6.6 Análise Comparativa

&emsp; Nesta seção, será apresentada a etapa final de visualização dos dados, na qual unimos em um único gráfico os valores experimentais coletados e a curva teórica da tensão no capacitor em função do tempo. Essa sobreposição permite comparar diretamente o comportamento real do circuito com o modelo matemático previsto, facilitando a análise da coerência entre teoria e prática.

<div align="center">

<sub>Figura X: Junção dos gráficos tensão no capacitor por tempo e os dados recolhidos do protótipo físico.</sub>

   <img src="./assets/graficoTeoriaPraticaFisica.png">

<sup>Fonte: Material produzido pelo LOGBAIT.</sup>

</div>

### 6.7 Interpretação e Conclusão
```
Esta é a seção mais importante para a análise. Comece discutindo o gráfico do Item 6: seus pontos experimentais se ajustaram bem à curva teórica? Comente quaisquer discrepâncias. Em seguida, determine a sua constante de tempo experimental e compare-a com o valor teórico calculado no Item 2. Finalmente, discuta as fontes potenciais de erro que podem ter causado diferenças, como a tolerância dos resistores e do capacitor, ou atrasos na medição.
```

&emsp; Nesta seção, será feita as análises finais de todos os testes feitos e o fechamento da do capítulo.

### 6.7.1 Discussão dos Dados Experimentais em Relação à Curva Teórica.

&emsp; A partir da análise do gráfico apresentado no Item 6, observa-se que os pontos experimentais obtidos a partir do protótipo físico seguem de forma bastante consistente a curva teórica de carregamento do capacitor, dada por: 

<div align="center">

<sub>Figura X: Equação teórica da variação de Vc em função do tempo.</sub>

   <img src="./assets/imagemFórmula.png">

<sup>Fonte: Material produzido pelo Mundo da Elétrica.</sup>

</div>

&emsp; Com isso, é possível afirmar que o comportamento real do circuito RC montado se aproxima fortemente daquele previsto pelo modelo matemático. Em praticamente todo o domínio temporal analisado (0 a 300 s), os pontos medidos coincidem visualmente com a curva teórica, indicando que a constante de tempo adotada no modelo (τ ≈ 61 s) representa com boa fidelidade a dinâmica do sistema físico.

#### Pontos Fortes

- **Alta aderência dos dados brutos à linha teórica:** A sobreposição dos pontos experimentais à curva teórica sugere que o capacitor carregou conforme o previsto pela equação exponencial.
- **Sobreposição à linha da função desde o início:** Nos instantes iniciais, a subida da tensão acompanhou o formato exponencial esperado, sem atrasos significativos.
- **Região final (assíntota):** À medida que o tempo se aproxima dos 300 s, nota-se que os valores experimentais também tendem ao valor máximo de forma suave, semelhantemente à aproximação assintótica teórica.

#### Pontos de Atenção

- **Tolerância dos Componentes:** Resistores e capacitores utilizados possuem tolerâncias (ex.: ±5%, ±10%), o que pode alterar ligeiramente o valor real de τ. Isso ocasionou em uma diferença de 830 milissegundos do valor do τ com o teste no protótipo físico (τ = 61s) comparado ao calculado na teoria(τ = 60,17s).
- **Leitura manual:** As medições foram feitas manualmente, então o tempo de atraso dos 830 milissegundos podem ter vindos do erro humano.
- **Ruído e interferências no circuito:** Para identificar o instante em que o capacitor atingia aproximadamente 63,2% da tensão final (correspondente a 1 τ), utilizou-se um LED como indicador visual: quando ele apagasse, significaria que o capacitor havia alcançado esse nível de carga. No entanto, durante o experimento foram observados pequenos ruídos e variações no circuito, que resultaram em oscilações e piscadas intermitentes no LED, dificultando a determinação precisa do momento exato em que o capacitor atingia a tensão correspondente a 1 τ.

#### Conclusão e Considerações Finais

&emsp;De forma geral, os dados experimentais apresentam excelente ajuste à curva teórica, demonstrando não apenas a precisão da montagem física, mas também a validade do modelo matemático aplicado. As pequenas discrepâncias observadas são esperadas e justificáveis pelas limitações práticas do experimento, não comprometendo a conclusão de que o comportamento real do capacitor acompanha fielmente o comportamento teórico previsto.
