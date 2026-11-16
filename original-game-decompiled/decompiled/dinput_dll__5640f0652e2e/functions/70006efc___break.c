
/* ==== __break @ 70006efc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006efc-70006efc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


