
/* ==== __break @ 00404b5e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b5e-00404b5e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


