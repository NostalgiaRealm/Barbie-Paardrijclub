
/* ==== __break @ 0041198f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041198f-0041198f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


