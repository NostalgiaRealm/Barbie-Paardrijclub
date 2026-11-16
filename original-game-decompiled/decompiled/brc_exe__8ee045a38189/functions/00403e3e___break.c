
/* ==== __break @ 00403e3e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403e3e-00403e3e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


