
/* ==== __break @ 004773fc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004773fc-004773fc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


