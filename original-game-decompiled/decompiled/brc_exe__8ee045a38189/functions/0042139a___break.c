
/* ==== __break @ 0042139a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0042139a-0042139a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


