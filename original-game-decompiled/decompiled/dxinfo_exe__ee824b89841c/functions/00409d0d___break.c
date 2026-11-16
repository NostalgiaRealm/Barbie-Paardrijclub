
/* ==== __break @ 00409d0d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00409d0d-00409d0d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


