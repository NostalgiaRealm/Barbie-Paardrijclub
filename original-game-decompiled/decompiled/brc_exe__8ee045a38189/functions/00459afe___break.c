
/* ==== __break @ 00459afe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00459afe-00459afe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


