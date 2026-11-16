
/* ==== __break @ 100048ad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048ad-100048ad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


