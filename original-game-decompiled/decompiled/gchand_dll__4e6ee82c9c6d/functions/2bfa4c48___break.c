
/* ==== __break @ 2bfa4c48 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa4c48-2bfa4c48
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


