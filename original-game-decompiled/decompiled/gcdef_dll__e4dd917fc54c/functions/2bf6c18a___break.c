
/* ==== __break @ 2bf6c18a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c18a-2bf6c18a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


