
/* ==== __break @ 00403eff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403eff-00403eff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


