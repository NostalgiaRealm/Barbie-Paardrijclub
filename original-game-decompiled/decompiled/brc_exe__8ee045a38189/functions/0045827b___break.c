
/* ==== __break @ 0045827b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0045827b-0045827b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


