
/* ==== __break @ 00403efa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403efa-00403efa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


