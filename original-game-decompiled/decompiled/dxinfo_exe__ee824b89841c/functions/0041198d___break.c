
/* ==== __break @ 0041198d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041198d-0041198d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


