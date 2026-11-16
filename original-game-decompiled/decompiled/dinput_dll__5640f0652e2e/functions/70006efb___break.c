
/* ==== __break @ 70006efb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006efb-70006efb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


