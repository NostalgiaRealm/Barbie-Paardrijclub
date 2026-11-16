
/* ==== __break @ 0045fe8b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0045fe8b-0045fe8b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


