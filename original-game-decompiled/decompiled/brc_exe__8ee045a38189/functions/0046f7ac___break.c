
/* ==== __break @ 0046f7ac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046f7ac-0046f7ac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


