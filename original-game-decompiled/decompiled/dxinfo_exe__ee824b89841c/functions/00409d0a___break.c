
/* ==== __break @ 00409d0a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00409d0a-00409d0a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


