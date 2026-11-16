
/* ==== __break @ 70009e7d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70009e7d-70009e7d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


