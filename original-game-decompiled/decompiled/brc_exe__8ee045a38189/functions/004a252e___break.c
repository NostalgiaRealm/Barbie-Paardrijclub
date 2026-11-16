
/* ==== __break @ 004a252e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004a252e-004a252e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


