
/* ==== __break @ 2002b56e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2002b56e-2002b56e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


