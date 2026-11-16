
/* ==== __break @ baac73ab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac73ab-baac73ab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


