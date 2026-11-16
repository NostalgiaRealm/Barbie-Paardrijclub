
/* ==== __break @ 2bfa5385 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa5385-2bfa5385
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


