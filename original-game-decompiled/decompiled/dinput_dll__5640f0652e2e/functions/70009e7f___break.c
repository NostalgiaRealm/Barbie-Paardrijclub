
/* ==== __break @ 70009e7f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70009e7f-70009e7f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


