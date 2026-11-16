
/* ==== __break @ 1000693e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000693e-1000693e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


