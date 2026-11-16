
/* ==== __break @ 00404a53 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a53-00404a53
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


