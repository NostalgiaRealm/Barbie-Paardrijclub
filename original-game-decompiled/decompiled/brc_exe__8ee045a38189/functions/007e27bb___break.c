
/* ==== __break @ 007e27bb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 007e27bb-007e27bb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


