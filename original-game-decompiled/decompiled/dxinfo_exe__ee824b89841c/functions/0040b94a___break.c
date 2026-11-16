
/* ==== __break @ 0040b94a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040b94a-0040b94a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


