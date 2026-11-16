
/* ==== __break @ 0042241d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0042241d-0042241d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


