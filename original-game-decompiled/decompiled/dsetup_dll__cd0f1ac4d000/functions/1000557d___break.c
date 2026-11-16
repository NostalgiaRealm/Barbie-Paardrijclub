
/* ==== __break @ 1000557d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000557d-1000557d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


