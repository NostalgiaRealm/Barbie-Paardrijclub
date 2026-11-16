
/* ==== __break @ 7000985e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 7000985e-7000985e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


