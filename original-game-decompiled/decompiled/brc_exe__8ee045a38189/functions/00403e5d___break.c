
/* ==== __break @ 00403e5d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403e5d-00403e5d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


