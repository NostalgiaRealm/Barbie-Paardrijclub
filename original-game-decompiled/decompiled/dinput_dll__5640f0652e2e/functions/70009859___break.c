
/* ==== __break @ 70009859 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70009859-70009859
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


