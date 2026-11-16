
/* ==== __break @ 0046f7ad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046f7ad-0046f7ad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


