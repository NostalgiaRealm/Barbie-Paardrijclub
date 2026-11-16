
/* ==== __break @ 00405ced ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405ced-00405ced
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


