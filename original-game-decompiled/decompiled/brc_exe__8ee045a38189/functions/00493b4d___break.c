
/* ==== __break @ 00493b4d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00493b4d-00493b4d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


