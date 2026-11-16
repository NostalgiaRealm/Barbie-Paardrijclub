
/* ==== __break @ baac73ad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac73ad-baac73ad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


