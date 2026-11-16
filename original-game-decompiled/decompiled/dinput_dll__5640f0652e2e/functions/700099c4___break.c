
/* ==== __break @ 700099c4 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099c4-700099c4
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


