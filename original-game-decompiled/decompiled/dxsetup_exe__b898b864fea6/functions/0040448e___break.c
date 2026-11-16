
/* ==== __break @ 0040448e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040448e-0040448e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


