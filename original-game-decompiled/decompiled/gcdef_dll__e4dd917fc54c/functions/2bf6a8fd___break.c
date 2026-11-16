
/* ==== __break @ 2bf6a8fd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a8fd-2bf6a8fd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


