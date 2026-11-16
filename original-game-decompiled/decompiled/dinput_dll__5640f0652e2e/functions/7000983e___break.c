
/* ==== __break @ 7000983e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 7000983e-7000983e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


