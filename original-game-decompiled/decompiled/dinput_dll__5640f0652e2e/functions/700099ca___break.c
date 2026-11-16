
/* ==== __break @ 700099ca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099ca-700099ca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


