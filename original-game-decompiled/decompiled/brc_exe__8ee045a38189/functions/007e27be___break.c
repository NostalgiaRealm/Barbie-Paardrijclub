
/* ==== __break @ 007e27be ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 007e27be-007e27be
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


