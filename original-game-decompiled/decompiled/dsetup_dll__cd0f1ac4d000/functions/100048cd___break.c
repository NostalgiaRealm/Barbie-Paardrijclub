
/* ==== __break @ 100048cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048cd-100048cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


