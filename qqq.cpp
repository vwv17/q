-- - uml_diagram.mdj(??)


++ + uml_diagram.mdj(???)
< ? xml version = "1.0" encoding = "UTF-8" ? >
<umlProject version = "1.0">
<model>
<class id = "Player" name = "Player" x = "100" y = "100">
<attributes>
<attribute name = "- health: int" type = "int" / >
<attribute name = "- level: int" type = "int" / >
<attribute name = "- positionX: float" type = "float" / >
<attribute name = "- positionY: float" type = "float" / >
< / attributes>
<methods>
<method name = "+ move(direction: Direction): void" / >
<method name = "+ attack(target: Enemy): bool" / >
<method name = "+ takeDamage(damage: int): void" / >
<method name = "+ levelUp(): void" / >
< / methods>
< / class>

<class id = "Enemy" name = "Enemy" x = "400" y = "100">
<attributes>
<attribute name = "- health: int" type = "int" / >
<attribute name = "- damage: int" type = "int" / >
<attribute name = "- positionX: float" type = "float" / >
<attribute name = "- positionY: float" type = "float" / >
< / attributes>
<methods>
<method name = "+ move(direction: Direction): void" / >
<method name = "+ attack(target: Player): bool" / >
<method name = "+ takeDamage(damage: int): void" / >
<method name = "+ aiBehavior(): void" / >
< / methods>
< / class>

<class id = "Rogue" name = "Rogue" x = "250" y = "250">
<attributes>
<attribute name = "- stealthLevel: int" type = "int" / >
<attribute name = "- criticalChance: float" type = "float" / >
< / attributes>
<methods>
<method name = "+ stealthAttack(): bool" / >
<method name = "+ dodge(): bool" / >
< / methods>
< / class>

<class id = "Sentinel" name = "Sentinel" x = "450" y = "250">
<attributes>
<attribute name = "- shieldPower: int" type = "int" / >
<attribute name = "- armor: int" type = "int" / >
< / attributes>
<methods>
<method name = "+ blockAttack(): bool" / >
<method name = "+ taunt(enemy: Enemy): void" / >
< / methods>
< / class>

<class id = "Shadowblade" name = "Shadowblade" x = "650" y = "250">
<attributes>
<attribute name = "- shadowPower: int" type = "int" / >
<attribute name = "- speed: int" type = "int" / >
< / attributes>
<methods>
<method name = "+ shadowStep(): void" / >
<method name = "+ vanish(): void" / >
< / methods>
< / class>

<class id = "ConsoleManager" name = "ConsoleManager" x = "100" y = "400">
<attributes>
<attribute name = "- displayBuffer: string[]" type = "string[]" / >
<attribute name = "- userInput: string" type = "string" / >
< / attributes>
<methods>
<method name = "+ displayMessage(message: string): void" / >
<method name = "+ getUserInput(): string" / >
<method name = "+ clearScreen(): void" / >
<method name = "+ renderGame(): void" / >
< / methods>
< / class>

<!--Inheritance relationships-->
<relationship type = "inheritance" source = "Rogue" target = "Player" / >
<relationship type = "inheritance" source = "Sentinel" target = "Enemy" / >
<relationship type = "inheritance" source = "Shadowblade" target = "Enemy" / >

<!--Association relationships-->
<relationship type = "association" source = "Player" target = "Enemy">
< label>"attacks" < / label >
< / relationship>
<relationship type = "association" source = "ConsoleManager" target = "Player">
< label>"controls" < / label >
< / relationship>
<relationship type = "association" source = "ConsoleManager" target = "Enemy">
< label>"renders" < / label >
< / relationship>
< / model>
< / umlProject>