
/* ==== __break @ 2bfda5dd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda5dd-2bfda5dd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


