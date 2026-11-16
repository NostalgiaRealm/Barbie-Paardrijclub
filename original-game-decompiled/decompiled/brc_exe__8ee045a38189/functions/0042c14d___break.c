
/* ==== __break @ 0042c14d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0042c14d-0042c14d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


