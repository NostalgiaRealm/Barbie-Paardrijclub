
/* ==== __break @ 2bfda5de ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda5de-2bfda5de
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


