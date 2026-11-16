
/* ==== __break @ 004a232f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004a232f-004a232f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


