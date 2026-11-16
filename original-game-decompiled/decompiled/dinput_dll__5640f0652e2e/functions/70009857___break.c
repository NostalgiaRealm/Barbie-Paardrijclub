
/* ==== __break @ 70009857 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70009857-70009857
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


