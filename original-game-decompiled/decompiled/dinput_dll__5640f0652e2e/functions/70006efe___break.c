
/* ==== __break @ 70006efe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006efe-70006efe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


