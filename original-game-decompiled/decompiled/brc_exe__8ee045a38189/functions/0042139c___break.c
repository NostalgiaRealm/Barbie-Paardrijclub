
/* ==== __break @ 0042139c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0042139c-0042139c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


