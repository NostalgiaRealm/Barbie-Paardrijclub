
/* ==== __break @ 0045fe8e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0045fe8e-0045fe8e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


