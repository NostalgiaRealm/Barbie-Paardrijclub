
/* ==== __break @ 004712fd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004712fd-004712fd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


