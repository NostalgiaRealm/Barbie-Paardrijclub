
/* ==== __break @ 100048c7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048c7-100048c7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


