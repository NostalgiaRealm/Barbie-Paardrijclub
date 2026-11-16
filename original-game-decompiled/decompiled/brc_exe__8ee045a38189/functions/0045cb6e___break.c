
/* ==== __break @ 0045cb6e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0045cb6e-0045cb6e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


