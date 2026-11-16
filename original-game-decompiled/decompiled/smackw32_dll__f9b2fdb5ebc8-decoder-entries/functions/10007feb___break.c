
/* ==== __break @ 10007feb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007feb-10007feb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


