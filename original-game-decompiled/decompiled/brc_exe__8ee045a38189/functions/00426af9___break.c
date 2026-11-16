
/* ==== __break @ 00426af9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00426af9-00426af9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


