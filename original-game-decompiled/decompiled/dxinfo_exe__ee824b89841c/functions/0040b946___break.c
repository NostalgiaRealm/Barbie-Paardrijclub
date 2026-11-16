
/* ==== __break @ 0040b946 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040b946-0040b946
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


