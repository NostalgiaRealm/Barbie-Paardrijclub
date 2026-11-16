
/* ==== __break @ 0041f1be ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041f1be-0041f1be
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


