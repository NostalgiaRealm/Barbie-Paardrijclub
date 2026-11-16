
/* ==== __break @ 00403efb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403efb-00403efb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


