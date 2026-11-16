
/* ==== __break @ 0042139b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0042139b-0042139b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


