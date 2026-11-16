
/* ==== __break @ 700099cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099cf-700099cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


