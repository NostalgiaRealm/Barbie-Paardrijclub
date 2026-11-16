
/* ==== __break @ baac73a7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac73a7-baac73a7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


