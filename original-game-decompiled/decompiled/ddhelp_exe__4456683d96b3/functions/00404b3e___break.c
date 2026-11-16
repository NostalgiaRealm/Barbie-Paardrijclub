
/* ==== __break @ 00404b3e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b3e-00404b3e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


