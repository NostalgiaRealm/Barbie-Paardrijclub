
/* ==== __break @ 004a2539 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004a2539-004a2539
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


