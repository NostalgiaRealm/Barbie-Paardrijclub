
/* ==== __break @ 00491dfa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00491dfa-00491dfa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


