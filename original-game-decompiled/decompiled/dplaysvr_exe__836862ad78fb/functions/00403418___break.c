
/* ==== __break @ 00403418 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403418-00403418
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


