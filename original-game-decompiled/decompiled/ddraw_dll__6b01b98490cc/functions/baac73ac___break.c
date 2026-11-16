
/* ==== __break @ baac73ac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac73ac-baac73ac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


