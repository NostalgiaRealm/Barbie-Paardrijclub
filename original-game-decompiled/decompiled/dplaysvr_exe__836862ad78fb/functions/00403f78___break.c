
/* ==== __break @ 00403f78 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403f78-00403f78
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


