
/* ==== __break @ 0041198e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041198e-0041198e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


