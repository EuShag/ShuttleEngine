#include <assets/core/blob_reader.hpp>

namespace shuttle::assets::core
{
BlobView BlobReader::open(const std::filesystem::path& path)
{
    return BlobView::open(path);
}
} // namespace shuttle::assets::core