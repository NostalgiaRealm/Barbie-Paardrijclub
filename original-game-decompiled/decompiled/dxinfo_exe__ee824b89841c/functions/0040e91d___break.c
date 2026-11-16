
/* ==== __break @ 0040e91d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040e91d-0040e91d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


