
/* ==== __break @ 00449b5e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00449b5e-00449b5e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


