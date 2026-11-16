
/* ==== __break @ 2bf6a17f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a17f-2bf6a17f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


