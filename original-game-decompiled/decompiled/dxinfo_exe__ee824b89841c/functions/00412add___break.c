
/* ==== __break @ 00412add ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00412add-00412add
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


