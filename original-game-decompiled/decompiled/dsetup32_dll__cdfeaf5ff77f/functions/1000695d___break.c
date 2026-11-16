
/* ==== __break @ 1000695d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000695d-1000695d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


