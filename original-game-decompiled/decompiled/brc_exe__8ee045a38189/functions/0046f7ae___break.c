
/* ==== __break @ 0046f7ae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046f7ae-0046f7ae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


