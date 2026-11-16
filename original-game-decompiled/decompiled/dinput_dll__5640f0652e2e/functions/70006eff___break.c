
/* ==== __break @ 70006eff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006eff-70006eff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


