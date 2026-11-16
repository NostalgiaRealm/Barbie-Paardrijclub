
/* ==== __break @ baac73aa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac73aa-baac73aa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


