
/* ==== __break @ 0040b94b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040b94b-0040b94b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


