
/* ==== __break @ 0040341b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040341b-0040341b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


