
/* ==== __break @ 2bf6c5ca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6c5ca-2bf6c5ca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


