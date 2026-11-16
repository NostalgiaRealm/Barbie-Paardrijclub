
/* ==== __break @ 2bfa4c4b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa4c4b-2bfa4c4b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


