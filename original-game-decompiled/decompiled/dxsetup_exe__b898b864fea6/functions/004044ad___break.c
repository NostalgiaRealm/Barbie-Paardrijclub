
/* ==== __break @ 004044ad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044ad-004044ad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


