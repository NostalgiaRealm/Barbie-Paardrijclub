
/* ==== __break @ 700099cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 700099cd-700099cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


