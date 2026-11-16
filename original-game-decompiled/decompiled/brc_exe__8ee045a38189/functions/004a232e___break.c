
/* ==== __break @ 004a232e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004a232e-004a232e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


