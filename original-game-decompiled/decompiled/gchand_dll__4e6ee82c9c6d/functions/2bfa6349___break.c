
/* ==== __break @ 2bfa6349 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa6349-2bfa6349
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


