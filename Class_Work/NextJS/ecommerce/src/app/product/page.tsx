"use client";

import { useState } from "react";
import {
    Heart,
    ShoppingCart,
    Star,
    Package,
    Search,
    Plus,
    Minus,
} from "lucide-react";

type Product = {
    _id: string;
    name: string;
    description?: string;
    price: number;
    rating: number;
};

const products: Product[] = [
    {
        _id: "1",
        name: "Wireless Bluetooth Headphones",
        description: "Over-ear wireless headphones with noise cancellation and 30-hour battery life.",
        price: 2499,
        rating: 4.5,
    },
    {
        _id: "2",
        name: "Smart Watch Series 5",
        description: "Smartwatch with fitness tracking, heart rate monitoring, and AMOLED display.",
        price: 3999,
        rating: 4.3,
    },
    {
        _id: "3",
        name: "Mechanical Keyboard",
        description: "RGB mechanical keyboard with tactile switches and a durable design.",
        price: 1899,
        rating: 4.7,
    },
    {
        _id: "4",
        name: "Wireless Gaming Mouse",
        description: "Ergonomic gaming mouse with adjustable DPI and customizable buttons.",
        price: 1299,
        rating: 4.2,
    },
    {
        _id: "5",
        name: "Portable Bluetooth Speaker",
        description: "Compact waterproof speaker with powerful sound and 12-hour battery life.",
        price: 1599,
        rating: 4.6,
    },
    {
        _id: "6",
        name: "Laptop Backpack",
        description: "Water-resistant backpack with laptop compartment and multiple storage pockets.",
        price: 999,
        rating: 4.1,
    },
];

export default function ProductsPage() {
    const [cart, setCart] = useState<Record<string, number>>({});
    const [wishlist, setWishlist] = useState<string[]>([]);
    const [search, setSearch] = useState("");

    const filteredProducts = products.filter((product) =>
        product.name.toLowerCase().includes(search.toLowerCase())
    );

    const addToCart = (productId: string) => {
        setCart((prev) => ({
            ...prev,
            [productId]: (prev[productId] || 0) + 1,
        }));
    };

    const removeFromCart = (productId: string) => {
        setCart((prev) => {
            const updated = { ...prev };

            if (updated[productId] > 1) {
                updated[productId] -= 1;
            } else {
                delete updated[productId];
            }

            return updated;
        });
    };

    const toggleWishlist = (productId: string) => {
        setWishlist((prev) =>
            prev.includes(productId)
                ? prev.filter((id) => id !== productId)
                : [...prev, productId]
        );
    };

    const cartCount = Object.values(cart).reduce(
        (total, quantity) => total + quantity,
        0
    );

    return (
        <div className="space-y-8">

            {/* Page Header */}
            <div className="flex flex-col justify-between gap-4 sm:flex-row sm:items-center">
                <div>
                    <h1 className="text-2xl font-bold text-gray-900">
                        Products
                    </h1>
                    <p className="mt-1 text-sm text-gray-500">
                        Browse products and manage your shopping cart.
                    </p>
                </div>

                <div className="flex items-center gap-3">
                    <div className="relative">
                        <ShoppingCart size={20} className="text-gray-600" />
                        {cartCount > 0 && (
                            <span className="absolute -right-2 -top-2 flex h-5 min-w-5 items-center justify-center rounded-full bg-indigo-600 px-1 text-xs text-white">
                                {cartCount}
                            </span>
                        )}
                    </div>

                    <span className="text-sm font-medium text-gray-600">
                        {cartCount} Items
                    </span>
                </div>
            </div>

            {/* Search and Filters */}
            <div className="flex flex-col gap-4 sm:flex-row">
                <div className="relative flex-1">
                    <Search
                        size={18}
                        className="absolute left-3 top-1/2 -translate-y-1/2 text-gray-400"
                    />
                    <input
                        type="text"
                        placeholder="Search products..."
                        value={search}
                        onChange={(e) => setSearch(e.target.value)}
                        className="w-full rounded-lg border border-gray-300 bg-white py-3 pl-10 pr-4 text-sm outline-none focus:border-indigo-500 focus:ring-2 focus:ring-indigo-100"
                    />
                </div>
            </div>

            {/* Product Count */}
            <div className="flex items-center justify-between">
                <p className="text-sm text-gray-500">
                    Showing {filteredProducts.length} products
                </p>
                <p className="text-sm text-gray-500">
                    {wishlist.length} Wishlisted
                </p>
            </div>

            {/* Product Grid */}
            {filteredProducts.length > 0 ? (
                <div className="grid gap-6 sm:grid-cols-2 xl:grid-cols-3">
                    {filteredProducts.map((product) => {
                        const quantity = cart[product._id] || 0;
                        const isWishlisted = wishlist.includes(product._id);

                        return (
                            <div
                                key={product._id}
                                className="group overflow-hidden rounded-xl border border-gray-200 bg-white shadow-sm transition hover:-translate-y-1 hover:shadow-lg"
                            >
                                {/* Product Image Placeholder */}
                                <div className="relative flex h-52 items-center justify-center bg-gray-100">
                                    <Package
                                        size={64}
                                        className="text-gray-300"
                                    />

                                    <button
                                        type="button"
                                        onClick={() => toggleWishlist(product._id)}
                                        aria-label={
                                            isWishlisted
                                                ? "Remove from wishlist"
                                                : "Add to wishlist"
                                        }
                                        className="absolute right-4 top-4 rounded-full bg-white p-2 shadow-sm transition hover:scale-110"
                                    >
                                        <Heart
                                            size={20}
                                            className={
                                                isWishlisted
                                                    ? "fill-red-500 text-red-500"
                                                    : "text-gray-500"
                                            }
                                        />
                                    </button>
                                </div>

                                {/* Product Details */}
                                <div className="p-5">
                                    <div className="flex items-center gap-1">
                                        <Star
                                            size={15}
                                            className="fill-yellow-400 text-yellow-400"
                                        />
                                        <span className="text-sm font-medium text-gray-700">
                                            {product.rating}
                                        </span>
                                        <span className="text-xs text-gray-400">
                                            / 5
                                        </span>
                                    </div>

                                    <h3 className="mt-3 text-base font-semibold text-gray-900">
                                        {product.name}
                                    </h3>

                                    <p className="mt-2 min-h-10 text-sm leading-5 text-gray-500">
                                        {product.description}
                                    </p>

                                    <div className="mt-5 flex items-center justify-between">
                                        <p className="text-xl font-bold text-gray-900">
                                            ₹{product.price.toLocaleString("en-IN")}
                                        </p>

                                        {quantity > 0 && (
                                            <div className="flex items-center gap-3">
                                                <button
                                                    type="button"
                                                    onClick={() => removeFromCart(product._id)}
                                                    className="rounded-md border p-1.5 text-gray-600 hover:bg-gray-100"
                                                    aria-label="Decrease quantity"
                                                >
                                                    <Minus size={15} />
                                                </button>

                                                <span className="text-sm font-semibold">
                                                    {quantity}
                                                </span>

                                                <button
                                                    type="button"
                                                    onClick={() => addToCart(product._id)}
                                                    className="rounded-md border p-1.5 text-gray-600 hover:bg-gray-100"
                                                    aria-label="Increase quantity"
                                                >
                                                    <Plus size={15} />
                                                </button>
                                            </div>
                                        )}
                                    </div>

                                    <button
                                        type="button"
                                        onClick={() => addToCart(product._id)}
                                        className="mt-5 flex w-full items-center justify-center gap-2 rounded-lg bg-indigo-600 py-3 text-sm font-semibold text-white transition hover:bg-indigo-700"
                                    >
                                        <ShoppingCart size={17} />
                                        {quantity > 0 ? "Add More" : "Add to Cart"}
                                    </button>
                                </div>
                            </div>
                        );
                    })}
                </div>
            ) : (
                <div className="rounded-xl border border-dashed border-gray-300 bg-white py-16 text-center">
                    <Package size={40} className="mx-auto text-gray-300" />
                    <h3 className="mt-4 font-semibold text-gray-900">
                        No products found
                    </h3>
                    <p className="mt-1 text-sm text-gray-500">
                        Try searching with a different product name.
                    </p>
                </div>
            )}
        </div>
    );
}