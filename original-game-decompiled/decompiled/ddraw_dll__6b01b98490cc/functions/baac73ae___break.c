
/* ==== __break @ baac73ae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac73ae-baac73ae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


