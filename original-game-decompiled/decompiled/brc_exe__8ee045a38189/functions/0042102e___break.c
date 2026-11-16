
/* ==== __break @ 0042102e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0042102e-0042102e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


