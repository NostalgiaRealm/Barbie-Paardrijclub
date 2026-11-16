
/* ==== __break @ 2bf6a76d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a76d-2bf6a76d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


