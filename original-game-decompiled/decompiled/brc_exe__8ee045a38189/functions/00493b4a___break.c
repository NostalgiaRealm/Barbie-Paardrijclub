
/* ==== __break @ 00493b4a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00493b4a-00493b4a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


