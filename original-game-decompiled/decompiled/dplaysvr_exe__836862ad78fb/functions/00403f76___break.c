
/* ==== __break @ 00403f76 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403f76-00403f76
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


