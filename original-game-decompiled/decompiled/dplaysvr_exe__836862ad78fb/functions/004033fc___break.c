
/* ==== __break @ 004033fc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004033fc-004033fc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


