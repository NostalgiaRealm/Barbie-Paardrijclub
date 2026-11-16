
/* ==== __break @ 0040f34e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040f34e-0040f34e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


