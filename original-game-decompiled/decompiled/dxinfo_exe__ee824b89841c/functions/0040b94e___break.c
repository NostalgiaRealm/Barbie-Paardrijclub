
/* ==== __break @ 0040b94e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040b94e-0040b94e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


