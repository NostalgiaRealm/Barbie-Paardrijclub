
/* ==== __break @ 0045fe7e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0045fe7e-0045fe7e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


